#include <iostream>
#include <cstdint>

int main()
{
    std::int8_t x { 65 };
    std::cout << x << '\n'; // this prints out a character not a number!

    return 0;
}