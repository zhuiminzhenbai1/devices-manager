# devices-manager

设备数据管理与统计工具。C++ 做命令行程序，Python 做数据分析。

## 目录结构

- `data/`     样例数据（devices.csv）
- `src/`      C++ 源码
- `scripts/`  Python 脚本
- `docs/`     学习记录

## 编译与运行

C++ 菜单程序：

    g++ src/main.cpp -o build/devices-manager.exe -std=c++17
    .\build\devices-manager.exe

C++ 读 CSV（只打印 error 设备）：

    g++ src/read_csv.cpp -o build/read_csv.exe -std=c++17
    .\build\read_csv.exe

Python 统计报告（在仓库根目录运行）：

    python scripts/report.py

## 进度

- [x] 第 1 周：环境、Git 仓库、C++ 骨架、CSV 读取、Python 报告
- [ ] 第 2 周：数据结构（环形队列 / 哈希表）、把读取接进菜单
