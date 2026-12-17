#include "device_index.h"

DeviceIndex buildIndex(const std::vector<Device>& devices) {
    DeviceIndex index;
    for (size_t i = 0; i < devices.size(); ++i) {
        index[devices[i].id] = i;
    }
    return index;
}

const Device* findDevice(const std::vector<Device>& devices,
                         const DeviceIndex& index,
                         const std::string& id) {
    auto it = index.find(id);
    if (it == index.end()) {
        return nullptr;          // 没找到
    }
    return &devices[it->second]; // 找到：返回指向该设备的指针
}