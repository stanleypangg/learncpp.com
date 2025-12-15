#include <iostream>

int getInteger()
{
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;
    return x;
}

constexpr bool isEven(int num)
{
    return (num % 2) == 0;
}

int main()
{
    int x{getInteger()};

    if (isEven(x))
        std::cout << x << " is odd\n";
    else
        std::cout << x << " is even\n";

    return 0;
}