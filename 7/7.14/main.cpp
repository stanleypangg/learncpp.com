#include <iostream>

namespace V1
{
    void doSomething()
    {
        std::cout << "I am V1\n";
    }
}

inline namespace V2
{
    void doSomething()
    {
        std::cout << "I am V2\n";
    }
} // namespace

int main()
{
    V1::doSomething();
    V2::doSomething();
    doSomething();
    return 0;
}
