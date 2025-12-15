#include <iostream>
#include <string>

int main()
{
    std::cout << "Enter your full name: ";
    std::string fullName{};
    std::getline(std::cin >> std::ws, fullName);

    std::cout << "Enter your age: ";
    int age{};
    std::cin >> age;

    // be careful not to mix signed and unsigned
    // std::string::length() returns an unsigned value
    int nameLen{static_cast<int>(fullName.length())};
    std::cout << "Your age + length of name is: " << age + nameLen << '\n';

    return 0;
}