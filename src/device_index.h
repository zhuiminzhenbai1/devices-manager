#pragma once

#include <string>
#include <unordered_map>
#include <vector>

#include "device.h"

using DeviceIndex = std::unordered_map<std::string, size_t>;

DeviceIndex buildIndex(const std::vector<Device>& devices);
const Device* findDevice(const std::vector<Device>& devices,
                         const DeviceIndex& index,
                         const std::string& id);