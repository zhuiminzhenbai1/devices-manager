#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

void printMenu() {
    std::cout << "==== devices-manager v0.1 ====\n"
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
        switch (choice) {
            case 1: std::cout << "[未实现] 列出设备\n"; break;
            case 2: std::cout << "[未实现] 添加设备\n"; break;
            case 3: std::cout << "[未实现] 查询设备\n"; break;
            case 0: std::cout << "再见\n"; break;
            default: std::cout << "无效选项\n";
        }
        std::cout << "\n";
    }
    return 0;
}