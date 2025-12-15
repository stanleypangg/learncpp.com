Unconditional jump
- causes execution to jump to another spot w/o condition
- in C++, implemented w/goto statement, spot to jump to is identified through us of statement label

#include <iostream>
#include <cmath> // for sqrt() function

int main()
{
    double x{};
tryAgain: // this is a statement label
    std::cout << "Enter a non-negative number: ";
    std::cin >> x;

    if (x < 0.0)
        goto tryAgain; // this is the goto statement

    std::cout << "The square root of " << x << " is " << std::sqrt(x) << '\n';
    return 0;
}

Statement labels have function scope
- function scope: label is visible throughout the function even before its point of declaration
- goto statements can jump forwards
- label statements must be associated w/a statement (null statement works)
- label statement have function scope, allowing us to jump forward
- two limitations
    - can only jump within bounds of a single func
    - if you jump forward, you can't jump forward over the initialization of any variable that is still in scope at the location being jumped to
- note, you can jump backwards over a variable initialization, the var will be re-initialized when initialziation is executed

int main()
{
    goto skip;   // error: this jump is illegal because...
    int x { 5 }; // this initialized variable is still in scope at statement label 'skip'
skip:
    x += 3;      // what would this even evaluate to if x wasn't initialized?
    return 0;
}

Avoid using goto
- allows programmer to jump around code arbitratily
- creates spaghetti code
