#include "device.h"

#include <fstream>
#include <sstream>

bool loadDevices(const std::string& path, std::vector<Device>& out, std::string& error) {
    out.clear();

    std::ifstream in(path);
    if (!in) {
        error = "无法打开文件: " + path;
        return false;
    }

    std::string line;
    std::getline(in, line);   // 跳过表头

    while (std::getline(in, line)) {
        if (line.empty()) continue;

        std::stringstream ss(line);
        Device d;
        std::getline(ss, d.id, ',');
        std::getline(ss, d.name, ',');
        std::getline(ss, d.type, ',');
        std::getline(ss, d.location, ',');
        std::getline(ss, d.status, ',');
        out.push_back(d);
    }
    return true;
}