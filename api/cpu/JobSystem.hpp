// api/cpu/JobSystem.hpp
#pragma once
#include <atomic>
#include <condition_variable>
#include <cstdint>
#include <functional>
#include <mutex>
#include <queue>
#include <thread>
#include <vector>

namespace cpu {

using JobFn = std::function<void()>;

class JobSystem {
public:
  JobSystem() = default;
  ~JobSystem() { shutdown(); }

  void start(std::uint32_t workerCount);
  void shutdown();
  std::uint64_t dispatch(JobFn fn);
  void waitAll();
  void waitTicket(std::uint64_t ticket);
  std::uint32_t workerCount() const;

private:
  std::vector<std::thread> workers_;
  std::queue<JobFn> q_;
  std::mutex m_;
  std::condition_variable cv_;
  std::atomic<bool> stop_{false};
  std::atomic<std::uint64_t> nextTicket_{0};
  std::atomic<std::uint64_t> completedTicket_{0};
  std::atomic<std::uint32_t> pending_{0};

  void workerLoop();
  bool tryRunOne();
};

} // namespace cpu
