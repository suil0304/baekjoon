#include <iostream>
#include <print>
#include <cstdlib>

int main() {
    long long a = 0;
    long long b = 0;
    
    std::cin >> a;
    std::cin >> b;
    
    std::println("{0}", std::abs(a - b));
    
    return 0;
}