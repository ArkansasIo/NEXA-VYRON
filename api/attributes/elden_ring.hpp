// api/attributes/elden_ring.hpp
#pragma once
#include <string>
#include <map>

struct EldenRingAttribute {
    std::string name;
    int value;
};

class EldenRingAttributes {
public:
    void set(const std::string& name, int value);
    int get(const std::string& name) const;
private:
    std::map<std::string, int> attributes;
};
