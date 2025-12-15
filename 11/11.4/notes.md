Deleting a func using the = delete specifier
- in cases we have a func we explicitly do not want to be callable, define that func as deleted by using the = delete specifier
- if compiler matches a func call to a deleted func, compilation will be halted w/a compiler error

#include <iostream>

void printInt(int x)
{
    std::cout << x << '\n';
}

void printInt(char) = delete; // calls to this function will halt compilation
void printInt(bool) = delete; // calls to this function will halt compilation

int main()
{
    printInt(97);   // okay

    printInt('a');  // compile error: function deleted
    printInt(true); // compile error: function deleted

    printInt(5.0);  // compile error: ambiguous match

    return 0;
}

- printInt(5.0) still tries to match void printInt(char) and void printInt(bool), even though they are deleted, leading the ambiguous match
- deleted functions participate in all stages of overload resolution, if a deleted func is selected, compilation error results