#include <iostream>
#include "random.h"

int main()
{
    std::cout << Random::get(1, 6) << '\n';
    return 0;
}