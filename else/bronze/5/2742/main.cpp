#include <iostream>
#include <print>

int main() {
    int a = 0;
    
    std::cin >> a;
    
    for(int i = a; i > 0; i--) {
        std::println("{0}", i);
    }
    
    return 0;
}