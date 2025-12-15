Dangling else

#include <iostream>

int main()
{
    std::cout << "Enter a number: ";
    int x{};
    std::cin >> x;

    if (x >= 0) // outer if-statement
        // it is bad coding style to nest if statements this way
        if (x <= 20) // inner if-statement
            std::cout << x << " is between 0 and 20\n";

    // which if statement does this else belong to?
    else
        std::cout << x << " is negative\n";

    return 0;
}

- is else matched with outer or inner if-statement?
- else-statement is paired w/last unmatched if-statement in the same block

Null statement
- null statements do nothing
- typically used when language requires a statement to exist but the programmer doesn't need one
- semicolon ;


if (nuclearCodesActivated()); // note the semicolon at the end of this line
    blowUpTheWorld();

----------------------------------------

if (nuclearCodesActivated())
    ; // the semicolon acts as a null statement
blowUpTheWorld(); // and this line always gets executed!

- we can mock Python pass (word -> less prone to inadvertent misuse and more searchable) using the preprocessor #define PASS
    - PASS;

Operator= vs Operator== inside conditional

#include <iostream>

int main()
{
    std::cout << "Enter 0 or 1: ";
    int x{};
    std::cin >> x;
    if (x = 0) // oops, we used an assignment here instead of a test for equality
        std::cout << "You entered 0\n";
    else
        std::cout << "You entered 1\n";

    return 0;
}

- x = 0 will assign 0 to x, and then evaluate x -> 0
    - else will always execute!