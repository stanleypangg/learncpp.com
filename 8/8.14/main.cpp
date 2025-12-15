#include <iostream>
#include <random>

int main()
{
    std::mt19937 mt{};

    for (int i{1}; i <= 40; ++i)
    {
        std::cout << mt() << '\t';
        // mt is concise syntax for calling mt.operator()

        if (i % 5 == 0)
            std::cout << '\n';
    }

    return 0;
}