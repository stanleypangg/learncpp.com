#include <iostream>

void printChar(char x)
{
    switch (x)
    {
    case 'a':
        std::cout << "a\n";
        break;
    case 'b':
        std::cout << "b\n";
        break;
    default:
        std::cout << "Unknown\n";
        break;
    }
}

int main()
{
    printChar('a');
    printChar('b');
    printChar('c');
    std::cout << "Finished";
    return 0;
}