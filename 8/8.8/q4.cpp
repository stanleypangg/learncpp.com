#include <iostream>

int main()
{
    int i = 1;
    while (i <= 5)
    {
        int j = i;
        while (j < 5)
        {
            std::cout << "  ";
            ++j;
        }
        
        int k = i;
        while (k > 0)
        {
            std::cout << k << ' ';
            --k;
        }
        std::cout << '\n';
        ++i;
    }

    return 0;
}