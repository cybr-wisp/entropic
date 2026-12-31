#include <iostream>
#include <span>
#include <array>

static_assert(__cplusplus >= 202002L);

int main() {
    constexpr std::array<int, 2> prices{53, 44};
    std::span<const int> quotes{prices};

    const int edge = 100 - quotes[0] - quotes[1];

    if (edge != 3) {
        return 1;
    }

    std::cout << "Entropic Engine v0.1.0\n";
    std::cout << "C++20 verified\n";
    std::cout << "Gross edge: " << edge << " cents\n";

    return 0;
}
