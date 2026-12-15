#pragma once

#include <string>
#include <vector>

struct Device {
    std::string id;
    std::string name;
    std::string type;
    std::string location;
    std::string status;
};

bool loadDevices(const std::string& path, std::vector<Device>& out, std::string& error);