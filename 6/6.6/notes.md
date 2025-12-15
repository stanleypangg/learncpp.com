Conditional operator
- arithmetic if
- c ? x : y -> if conditional c is true, evaluate x, otherwise evaluate y
- evaluates as part of an expr -> xan be used anywhere an expr is accepted

Parenthesizing
- C++ prioritizes eval of most operators above evaluation of conditional operator -> quite easy to write expr that don't evaluate as epected

#include <iostream>

int main()
{
    int x { 2 };
    int y { 1 };
    int z { 10 - x > y ? x : y };
    std::cout << z;

    return 0;
}

- ex. might expect 10 - (x > y ? x : y), but b/c of precedence, it's (10 - x) > y ? x : y

#include <iostream>

int main()
{
    int x { 2 };
    std::cout << (x < 0) ? "negative" : "non-negative";

    return 0;
}

- ex. might expect to output "non-negative", but it outputs 0
- x < 0 evals to false, then since operator<< has higher precedence than operator?, false goes into std::cout -> output as 0
- to avoid such issues
    - parenthesize entire conditional operator (including operands)when used in a compound expression
    - for readability, consider parenthesizing condition if it contains any operators

Type of expr must match or be convertible
- To comply w/C++'s type checking rules, one must be true
    - type of second and third operand must match
    - compiler must be able to find a way to convert one or both the second and third operands to matching types

#include <iostream>

int main()
{
    std::cout << (true ? 1 : 2) << '\n';    // okay: both operands have matching type int

    std::cout << (false ? 1 : 2.2) << '\n'; // okay: int value 1 converted to double

    std::cout << (true ? -1 : 2u) << '\n';  // surprising result: -1 converted to unsigned int, result out of range

    return 0;
}

- general: ok to mix operands with fundamental types (except signed/unsigned), if not fundamental, explicity convert yourself
- if compiler can't find a way to conver tthe second and third operand to a matching type, compiler error
    - in such cases, do a if-else statement or explicitly convert