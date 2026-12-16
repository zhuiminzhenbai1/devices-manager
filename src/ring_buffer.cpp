#include "ring_buffer.h"

RingBuffer::RingBuffer(size_t capacity) : data(capacity) {}

bool RingBuffer::push(const std::string& value) {
    if (full()) return false;
    size_t tail = (head + count) % data.size();
    data[tail] = value;
    ++count;
    return true;
}

bool RingBuffer::pop(std::string& out) {
    if (empty()) return false;
    out = data[head];
    head = (head + 1) % data.size();
    --count;
    return true;
}

bool RingBuffer::empty() const { return count == 0; }
bool RingBuffer::full()  const { return count == data.size(); }
size_t RingBuffer::size() const { return count; }
size_t RingBuffer::capacity() const { return data.size(); }