#include <iostream>

template <typename T> // template param declaration (scope strictly limited to func template)
T max(T x, T y)
{
    return (x < y) ? y : x;
}

int main()
{
    std::cout << max(5.0, 10.0);
    std::cout << max(10, 2);
    // std::cout << max(5.0, 5.0f);
}