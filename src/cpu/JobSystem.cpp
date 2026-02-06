// src/cpu/JobSystem.cpp
#include "../../api/cpu/JobSystem.hpp"

namespace cpu {

void JobSystem::start(std::uint32_t workerCount) {
  shutdown();
  stop_.store(false);
  for (std::uint32_t i = 0; i < workerCount; ++i) {
    workers_.emplace_back([this] { workerLoop(); });
  }
}

void JobSystem::shutdown() {
  if (workers_.empty()) return;
  stop_.store(true);
  cv_.notify_all();
  for (auto& t : workers_) if (t.joinable()) t.join();
  workers_.clear();
  std::lock_guard<std::mutex> lk(m_);
  while (!q_.empty()) q_.pop();
}

std::uint64_t JobSystem::dispatch(JobFn fn) {
  const std::uint64_t ticket = nextTicket_.fetch_add(1) + 1;
  pending_.fetch_add(1);
  {
    std::lock_guard<std::mutex> lk(m_);
    q_.push([this, fn = std::move(fn), ticket] () mutable {
      fn();
      completedTicket_.store(ticket, std::memory_order_release);
      pending_.fetch_sub(1);
    });
  }
  cv_.notify_one();
  return ticket;
}

void JobSystem::waitAll() {
  while (pending_.load() != 0) {
    if (!tryRunOne()) {
      std::unique_lock<std::mutex> lk(m_);
      cv_.wait_for(lk, std::chrono::milliseconds(1));
    }
  }
}

void JobSystem::waitTicket(std::uint64_t ticket) {
  while (completedTicket_.load(std::memory_order_acquire) < ticket) {
    if (!tryRunOne()) {
      std::unique_lock<std::mutex> lk(m_);
      cv_.wait_for(lk, std::chrono::milliseconds(1));
    }
  }
}

std::uint32_t JobSystem::workerCount() const {
  return (std::uint32_t)workers_.size();
}

void JobSystem::workerLoop() {
  while (!stop_.load()) {
    JobFn job;
    {
      std::unique_lock<std::mutex> lk(m_);
      cv_.wait(lk, [&] { return stop_.load() || !q_.empty(); });
      if (stop_.load()) break;
      job = std::move(q_.front());
      q_.pop();
    }
    job();
  }
}

bool JobSystem::tryRunOne() {
  JobFn job;
  {
    std::lock_guard<std::mutex> lk(m_);
    if (q_.empty()) return false;
    job = std::move(q_.front());
    q_.pop();
  }
  job();
  return true;
}

} // namespace cpu
