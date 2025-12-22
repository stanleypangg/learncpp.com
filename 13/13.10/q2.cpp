#include <iostream>

struct Fraction
{
    int numerator;
    int denominator;
};

Fraction getFraction()
{
    Fraction temp{};

    std::cout << "Enter a value for the numerator: ";
    std::cin >> temp.numerator;

    std::cout << "Enter a value for the denominator: ";
    std::cin >> temp.denominator;

    return temp;
}

constexpr Fraction multiplyFractions(const Fraction& a, const Fraction& b)
{
    return {a.numerator * b.numerator, a.denominator * b.denominator};
}

std::ostream& operator<<(std::ostream& out, const Fraction& fraction)
{
    out << fraction.numerator << '/' << fraction.denominator;
    return out;
}

int main()
{
    Fraction a{getFraction()};
    Fraction b{getFraction()};
    std::cout << "Your fractions multiplied together: " << multiplyFractions(a, b) << '\n';
    return 0;
}