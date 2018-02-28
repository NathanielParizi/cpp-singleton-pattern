#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    auto& m = Metrics::instance();
    auto before = m.count();
    Metrics::instance().record();
    assert(&m == &Metrics::instance() && m.count() == before + 1);
}
