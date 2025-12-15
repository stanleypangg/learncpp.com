#include <iostream>

int doubleNumber(int x) {
    return x * 2;
}

int main() {
    std::cout << "Enter a number to double: ";

    int num{};
    std::cin >> num;

    std::cout << "Double of " << num << " is: " << doubleNumber(num) << '\n';

    return 0;
}