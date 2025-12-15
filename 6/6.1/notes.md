Operation
- mathematical process involving zero or more operands to produce a new value
- specific operation is denoted by a construct called an operator

Evaluation of compound expressions
- ex. 4 + 2 * 3
- using normal mathematical precedence rules, the order is
- 4 + (2 * 3) = 10, but how does compiler know?
- compiler does two things
    - compile time: compiler must parse the expression and determine how many operands are grouped w/operators
        - done via precedence and associativity rules
    - compile or runtime: operands are evaluated and operations executed to produce a result

Operator precedence
- all operators are assigned a level or precedence, higher -> are grouped with operands first
- ex. mult and div have precedence level 5, higher than addition and substraction which have level 6

Operator associativity
- ex. 7 - 4 - 1, should it be (7 - 4) - 1 or 7 - (4 - 1)?
- since both subtraction have same precedence, compiler can not use precedence alone to determine grouping
- if two operators w/same precedence are adjacent in an expr, operator's associativity tells compiler whether to evaluate operators left to right or from right to left
- opeartors in precedenc elvl 6 have associativity of left to right, so expression is grouped
- (7 - 4) - 1 = 2

Table
- precedence lvl 1 is highest, lvl 17 is lowest

Parenthesization
- in C++, we can explicitly use parentheses to set the grouping operands as we desire -> works b/c parentheses have one of the highest precedence levels

Use parenthesis to make compound expressions easier to understand
- hard to remember all precedence
- use parentheses to reduce mistakes and make code easier to read

Value computation of operators
- C++ standard uses term value computation to mean execution of operators in an expression to produce a value

Evaluation of operands
- C++ std use the term evaluation to refer to the evaluation of operands

Order of evaluation of operands (including func args) is mostly unspecified
- operator precedence and associativity rulles tell us how operators and operands are grouped and the order in which value computation will occur
- however, they do not tell us the order of operands or subexpressions are evaluated
- most of the times this doesn't matter, but there are some cases

#include <iostream>

int getValue()
{
    std::cout << "Enter an integer: ";

    int x{};
    std::cin >> x;
    return x;
}

void printCalculation(int x, int y, int z)
{
    std::cout << x + (y * z);
}

int main()
{
    printCalculation(getValue(), getValue(), getValue()); // this line is ambiguous

    return 0;
}

- the order in which of the getValue()'s execute is ambiguous
- can make it unambiguous by making each function call a seperate statement

#include <iostream>

int getValue()
{
    std::cout << "Enter an integer: ";

    int x{};
    std::cin >> x;
    return x;
}

void printCalculation(int x, int y, int z)
{
    std::cout << x + (y * z);
}

int main()
{
    int a{ getValue() }; // will execute first
    int b{ getValue() }; // will execute second
    int c{ getValue() }; // will execute third

    printCalculation(a, b, c); // this line is now unambiguous

    return 0;
}