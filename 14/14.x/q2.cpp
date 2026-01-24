#include <iostream>

class Fraction
{
public:
    explicit Fraction(int numerator=0, int denominator=1)
        : m_numerator{numerator}
        , m_denominator{denominator} {}
    
    Fraction multiply(const Fraction& other)
    {
        return Fraction{
            m_numerator * other.m_numerator,
            m_denominator * other.m_denominator
            };
    }

    void printFraction() const
    {
        std::cout << m_numerator << '/' << m_denominator << '\n';
    }

    void getFraction()
    {
        std::cout << "Enter a value for numerator: ";
        std::cin >> m_numerator;
        std::cout << "Enter a value for denominator: ";
        std::cin >> m_denominator;
        std::cout << '\n';
    }

private:
    int m_numerator{ 0 };
    int m_denominator{ 1 };
};

int main()
{
    Fraction f1{};
    f1.getFraction();
    Fraction f2{};
    f2.getFraction();

    std::cout << "Your fractions multiplied together: ";

    f1.multiply(f2).printFraction();

    return 0;
}