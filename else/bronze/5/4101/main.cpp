#include <iostream>
#include <print>

int main() {
    int a = 0;
    int b = 0;

    while(true) {
        std::cin >> a;
        std::cin >> b;

        if(a == 0 && b == 0) {
            break;
        }

        std::println("{0}", a > b ? "Yes" : "No");
    }

    return 0;
}