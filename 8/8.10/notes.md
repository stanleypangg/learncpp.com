As of C++11, there are two kinds of for-loops

for (init-statement; condition; end-expression)
    statement;

Evaluation of for-statements
- first, init-statement is executed (only once when loop is initiated)
    - typically used for variable defn and initialization, these vars have loop scope -> form of block scope where these variables exist from the point of defn through the end of the loop statement
- with each loop iteration, condition is evaluated
    - if ture -> statement is executed
    - if false -> loop terminates and execution continues with next statement beyond the loop
- after statement is executed, end-expression is evaluated
- jumps back to condition

Perils of operator!= in for-loop conditions
- can jump over and not terminate, as opposed to < and <=

Off-by-one errors
- occurs when loop iterates one too many or few too many times

Omitted expressions
- possible to write for loops that omit any or all statements or expressions

#include <iostream>

int main()
{
    int i{ 0 };
    for ( ; i < 10; ) // no init-statement or end-expression
    {
        std::cout << i << ' ';
        ++i;
    }

    std::cout << '\n';

    return 0;
}

-----------------------
for (;;) // infinite loop
    statement;

- omitted expression treated as true by C++ standard

For-loops w/multiple counters
- define multiple vars in init-statement
- use comma operator to change value of multiple variables in end-expression

#include <iostream>

int main()
{
    for (int x{ 0 }, y{ 9 }; x < 10; ++x, --y)
        std::cout << x << ' ' << y << '\n';

    return 0;
}

Nested for-loops

Variables used only inside a loop should be defined inside the loop
- using variable beyond a loop (when unrequired)
    - complexity + may be slower since compiler may not be able to optimize a var w/larger scope as effectively

