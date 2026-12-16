#include "ring_buffer.h"

#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    RingBuffer rb(4);   // 容量 4

    for (int i = 1; i <= 6; ++i) {
        std::string s = std::to_string(i);
        if (rb.push(s)) {
            std::cout << "push " << s << " 成功, size=" << rb.size() << "\n";
        } else {
            std::cout << "push " << s << " 失败（满了）\n";
        }
    }

    std::string v;
    while (rb.pop(v)) {
        std::cout << "pop " << v << "\n";
    }
    std::cout << "空了吗: " << (rb.empty() ? "是" : "否") << "\n";
    return 0;
}