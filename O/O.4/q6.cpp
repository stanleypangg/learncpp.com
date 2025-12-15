#include <iostream>
#include <cstdint>

void printBit(int num, int pow)
{
    std::cout << ((num / pow) % 2);
}

void print8bit(int num)
{
    printBit(num, 128);
    printBit(num, 64);
    printBit(num, 32);
    printBit(num, 16);
    printBit(num, 8);
    printBit(num, 4);
    printBit(num, 2);
    printBit(num, 1);
}

int main()
{
    std::cout << "Input a number between 0 and 255: ";
    int x{};
    std::cin >> x;

    print8bit(x);

    std::cout << '\n';

    return 0;
}