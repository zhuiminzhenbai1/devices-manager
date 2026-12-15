#include <iostream>
#include <string>
#include <vector>

#include "device.h"

#ifdef _WIN32
#include <windows.h>
#endif

void printMenu() {
    std::cout << "==== devices-manager v0.2 ====\n"
              << "1. 列出设备\n"
              << "2. 添加设备\n"
              << "3. 查询设备\n"
              << "0. 退出\n"
              << "请选择: ";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int choice = -1;
    while (choice != 0) {
        printMenu();
        std::cin >> choice;
        std::cout << "\n";

        switch (choice) {
            case 1: {
                std::vector<Device> devices;
                std::string error;
                if (!loadDevices("data/devices.csv", devices, error)) {
                    std::cout << "读取失败: " << error << "\n";
                } else {
                    std::cout << "共 " << devices.size() << " 台设备:\n";
                    for (const Device& d : devices) {
                        std::cout << "  " << d.id << "\t" << d.name << "\t"
                                  << d.type << "\t" << d.location << "\t" << d.status << "\n";
                    }
                }
                break;
            }
            case 2: std::cout << "[未实现] 添加设备\n"; break;
            case 3: std::cout << "[未实现] 查询设备\n"; break;
            case 0: std::cout << "再见\n"; break;
            default: std::cout << "无效选项\n";
        }
        std::cout << "\n";
    }
    return 0;
}