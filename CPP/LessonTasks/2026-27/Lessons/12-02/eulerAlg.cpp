#include <iostream>
#include <cstddef>
#include <numeric>


int Euler (int n) {
    size_t ctr = 0;
    for (size_t i = 1; i < n; ++i) {
        if (std::gcd(n, i) == 1) { ++ctr; std::cout << i << ' '; }
    }
    
    std::cout << "\n\n";

    return ctr;
}


int main () {
    std::cout << Euler(25);
}
