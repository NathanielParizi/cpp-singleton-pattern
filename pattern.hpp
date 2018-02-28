#pragma once

#include <atomic>
#include <cstdint>

namespace example {

class Metrics {
    std::atomic<std::uint64_t> events{0};
    Metrics() = default;
public:
    static Metrics& instance() {
        static Metrics registry;
        return registry;
    }
    void record() { events.fetch_add(1, std::memory_order_relaxed); }
    std::uint64_t count() const { return events.load(std::memory_order_relaxed); }
};

} // namespace example
