#include <iostream>
#include <random>
#include <chrono>

int main()
{
    // using system clock as seed
    // std::mt19937 mt{static_cast<std::mt19937::result_type>(
    //     std::chrono::steady_clock::now().time_since_epoch().count()
    // )};

    std::random_device rd{};
    std::seed_seq ss{rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};
    std::mt19937 mt{ss};
    
    std::uniform_int_distribution die6{1, 6};
    // for C++14, use std::uniform_int_distribution<> die6{1, 6};

    for (int i{1}; i <= 40; ++i)
    {
        std::cout << die6(mt) << '\t';

        if (i % 10 == 0)
        {
            std::cout << '\n';
        }
    }
    return 0;
}