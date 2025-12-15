Unnamed (anonymous) namespaces
- namespace defined w/o a name
- don't need ot use qualifers to call functions within unnamed namespaces
- all identifiers within an unnamed namespace are treated as if they have internal ilnkage
- all identifiers within an unnamed namespace are treated as if they are part of parent (one nesting above) namespace
- same as defining all functions within the unnamed namespace as static functions
- typically used when you have a lot of content that needs to stay local to a given translation unit
- avoid unnamed namespaces in header files

Inline namespaces
- creating new versions of a function
    - we can create literal new functions
    - alternative: inline namespace
- just like unnamed, anything inside an inlined is considered part of the parent namespace, does not give internal linkage however

#include <iostream>

namespace V1 // declare a normal namespace named V1
{
    void doSomething()
    {
        std::cout << "V1\n";
    }
}

inline namespace V2 // declare an inline namespace named V2
{
    void doSomething()
    {
        std::cout << "V2\n";
    }
}

int main()
{
    V1::doSomething(); // calls the V1 version of doSomething()
    V2::doSomething(); // calls the V2 version of doSomething()

    doSomething(); // calls the inline version of doSomething() (which is V2)

    return 0;
}

Mixing inline and unnamed namespace
- namespace can be both
- still can't use name tho
- better to nest anonnymous within inline
    - we have name from inline + those in anonymous have internal linkage

