#include "device.h"

#include <fstream>
#include <iostream>
#include <sstream>

static bool isNumber(const std::string& s) {
    if (s.empty()) return false;
    for (char c : s) {
        if (c < '0' || c > '9') return false;
    }
    return true;
}

static bool isValid(const Device& d) {
    if (d.id.empty() || d.name.empty() || d.type.empty() ||
        d.location.empty() || d.status.empty()) {
        return false;
    }
    if (!isNumber(d.id)) return false;
    if (d.type != "sensor" && d.type != "actuator" && d.type != "gateway") return false;
    if (d.status != "online" && d.status != "offline" && d.status != "error") return false;
    return true;
}

bool loadDevices(const std::string& path, std::vector<Device>& out, std::string& error) {
    out.clear();

    std::ifstream in(path);
    if (!in) {
        error = "无法打开文件: " + path;
        return false;
    }

    std::string line;
    std::getline(in, line);   // 跳过表头

    int lineNo = 1;           // 表头算第 1 行
    while (std::getline(in, line)) {
        ++lineNo;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) continue;

        std::stringstream ss(line);
        Device d;
        std::getline(ss, d.id, ',');
        std::getline(ss, d.name, ',');
        std::getline(ss, d.type, ',');
        std::getline(ss, d.location, ',');
        std::getline(ss, d.status, ',');

        if (!isValid(d)) {
            std::cerr << "[警告] 第 " << lineNo << " 行数据无效，已跳过: " << line << "\n";
            continue;
        }
        out.push_back(d);
    }
    return true;
}