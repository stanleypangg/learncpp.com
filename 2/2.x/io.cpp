#include "io.h"
#include <iostream>

int readNumber()
{
    std::cout << "Enter a number to add: ";
    int ret;
    std::cin >> ret; 
    return ret;
}

void writeAnswer(int answer)
{
    std::cout << "Your answer is: " << answer << '\n';
}