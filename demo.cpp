#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    Metrics::instance().record();
    std::cout << Metrics::instance().count() << '\n';
}
