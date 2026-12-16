#pragma once

#include <string>
#include <vector>

class RingBuffer {
public:
    explicit RingBuffer(size_t capacity);

    bool push(const std::string& value);   // 满了返回 false
    bool pop(std::string& out);            // 空了返回 false

    bool empty() const;
    bool full() const;
    size_t size() const;
    size_t capacity() const;

private:
    std::vector<std::string> data;
    size_t head = 0;    // 下一个要读的位置
    size_t count = 0;   // 当前存了几个
};