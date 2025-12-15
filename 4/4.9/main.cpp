#include <iostream>

int main()
{
    // std::cout << true << '\n';
    // std::cout << false << '\n';

    // std::cout << std::boolalpha;

    // std::cout << true << '\n';
    // std::cout << false << '\n';

    // std::cout << std::noboolalpha; // turn it back off

    // std::cout << true << '\n';
    // std::cout << false << '\n';

    // bool a{2};
    std::cout << "Enter a boolean value: ";

    bool a{};
    std::cin >> std::boolalpha;
    std::cin >> a;

    std::cout << std::boolalpha;
    std::cout << "You entered: " << a << '\n';

    return 0;
}