#include "device.h"
#include "device_index.h"

#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    std::vector<Device> devices;
    std::string error;
    if (!loadDevices("data/devices.csv", devices, error)) {
        std::cerr << "读取失败: " << error << "\n";
        return 1;
    }

    DeviceIndex index = buildIndex(devices);
    std::cout << "设备 " << devices.size() << " 台，索引 " << index.size() << " 条\n";

    for (const std::string& id : {"1", "5", "99"}) {
        const Device* d = findDevice(devices, index, id);
        if (d != nullptr) {
            std::cout << "找到 id=" << id << ": " << d->name
                      << " @ " << d->location << " (" << d->status << ")\n";
        } else {
            std::cout << "没有 id=" << id << " 的设备\n";
        }
    }
    return 0;
}