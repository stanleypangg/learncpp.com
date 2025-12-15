#include <iostream>

// I am a forward declaration
int add(int x, int y);

int main() 
{
    std::cout << "1 + 2 = " << add(1, 2) << '\n';
    return 0;
}

// int add(int x, int y)
// {
//     return x + y;
// }