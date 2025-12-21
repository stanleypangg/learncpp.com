Default args

void print(int x, int y=10) // 10 is the default argument
{
    std::cout << "x: " << x << '\n';
    std::cout << "y: " << y << '\n';
}

- caller can optionally provide an arg to the default arg
- brace initializatin won't work to specify default argg
    - must use equals sign
- default args are handled by compiler at the call site
    - ex. when compiler sees print(3), it'll rewrite this func call as print(3, 10)

When to use
- when a func needs a reasonable default value
- when we need to add a new param to an existing func, w/o breaking all existing func calls

Multiple default args

#include <iostream>

void print(int x=10, int y=20, int z=30)
{
    std::cout << "Values: " << x << " " << y << " " << z << '\n';
}

int main()
{
    print(1, 2, 3); // all explicit arguments
    print(1, 2); // rightmost argument defaulted
    print(1); // two rightmost arguments defaulted
    print(); // all arguments defaulted

    return 0;
}

- C++ (as of C++23) does not support call syntax such as print(,,3) to provide an explicit value for z while using default ags for x and y
    - in a func call, any explicitly provided args ust be the leftmost args
    - if a param is given a deafult arg, all subsequent params to the right must also be given default args
    - if more than one param has a default arg, the leftmost param should be the one most likely to be explicitly set by the user

Default args can not be redeclared, and must be declared b4 use
- once defined, a default arg can not be redeclared within the same translation unit
- default arg can be declared in either the forward declaration or func def, but not both
- default arg must also be declared in the translation unit before it can be used
- best practice: declrae default arg in forward declaration and not func def, as the forward declaration is more likely to be seen by other files and included before use

Default args and func overloading
- funcs w/default args may be overloaded
- can easily lead to ambiguous func calls

void print(int x);                  // signature print(int)
void print(int x, int y = 10);      // signature print(int, int)
void print(int x, double y = 20.5); // signature print(int, double)

int main()
{
    print(1, 2);   // will resolve to print(int, int)
    print(1, 2.5); // will resolve to print(int, double)
    print(1);      // ambiguous function call

    return 0;
}

Default args don't work for funcs called through func pointers