#include <iostream>
#include <print>
#include <string>

int main() {
    std::string s;
    std::string d;
    
    std::cin >> s;
    std::cin >> d;

    std::println("{0}", s.length() >= d.length() ? "go" : "no");

    return 0;
}