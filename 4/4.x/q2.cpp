#include <iostream>

double getDouble()
{
    std::cout << "Enter a double value: ";
    double x{};
    std::cin >> x;
    return x;
}

char getOperator()
{
    std::cout << "Enter +, -, * or /: ";
    char ch{};
    std::cin >> ch;
    return ch;
}

void printResult(double x, char operation, double y)
{
    double result{};

    if (operation == '+')
        result = x + y;
    else if (operation == '-')
        result = x - y;
    else if (operation == '*')
        result = x * y;
    else if (operation == '/') 
        result = x / y;
    else
        return;

    std::cout << x << ' ' << operation << ' ' << y << " is " << result << '\n';
}

int main()
{
    double x{getDouble()};
    double y{getDouble()};

    char ch{getOperator()};

    printResult(x, ch, y);

    return 0;
}