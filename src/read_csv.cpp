#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    std::ifstream in("data/devices.csv");
    if (!in) {
        std::cerr << "打不开 data/devices.csv，请在仓库根目录运行\n";
        return 1;
    }

    std::string line;
    std::getline(in, line);   // 第一行是表头，跳过

    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string id, name, type, location, status;
        std::getline(ss, id, ',');
        std::getline(ss, name, ',');
        std::getline(ss, type, ',');
        std::getline(ss, location, ',');
        std::getline(ss, status, ',');

           if (status != "error") {
            continue;          // 不是 error 就跳过这一行
        }
        
        std::cout << id << "\t" << name << "\t" << status << "\n";
    }
    return 0;
}