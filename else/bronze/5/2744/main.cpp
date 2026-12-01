#include <iostream>
#include <print>
#include <string>

constexpr int UPPER_LOWER_DIFF = 'a' - 'A';

int main() {
    std::string a;
    
    std::cin >> a;
    
    for(auto b : a) {
        if(b >= 'a' && b <= 'z') {
            std::printf("%c", b - UPPER_LOWER_DIFF);
            continue;
        }
        std::printf("%c", b + UPPER_LOWER_DIFF);
    }
    
    return 0;
}