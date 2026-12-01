#include <iostream>
#include <print>
#include <string>
#include <sstream>

int main() {
    std::string line;
    while(std::getline(std::cin, line)) {
        std::stringstream lineStream(line);

        int a = 0;
        int b = 0;

        lineStream >> a;
        lineStream >> b;

        std::println("{0}", b / (a + 1));
    }

    return 0;
}