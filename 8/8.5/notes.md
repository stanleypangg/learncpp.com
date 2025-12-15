- while possible to chain multiple if-else-statements, can harm readability and is inefficient

#include <iostream>

void printDigitName(int x)
{
    if (x == 1)
        std::cout << "One";
    else if (x == 2)
        std::cout << "Two";
    else if (x == 3)
        std::cout << "Three";
    else
        std::cout << "Unknown";
}

int main()
{
    printDigitName(2);
    std::cout << '\n';

    return 0;
}

- x is evaluated up to 3 times
- switch instead, evaluates an expression and then compares to that value

Starting a switch
- switch (cond)
- condition in swtich must evaluiate to an integral type
    - due to optimization reasons (jump tables)

Case labels
- case label
- can't have duplicate labvels

Default label
- default case
- default keyword

No matching case label and no default case
- if no case is matched and there is no default case, execution continues after end of the switch block

Break statement
- tells compiler we are done executing statements within the switch

Labels are conventionally not indented
- Prefer not to indent labels. This allows them to stand out from the surrounding code without implying that they are defining a nested scope region.

// Preferred version
void printDigitName(int x)
{
    switch (x)
    {
    case 1: // not indented from switch statement
        std::cout << "One";
        return;
    case 2:
        std::cout << "Two";
        return;
    case 3:
        std::cout << "Three";
        return;
    default:
        std::cout << "Unknown";
        return;
    }
}

Use switch for a single expr evaluated for equality
