Default constructor
- accepts no args

Value initialization vs default initialization for class types
- if class type has default constructor, value initialization and default initialization will call it
- prefer value initialization

Constructor with default args
- same as a regular function

Overloaded constructors
- class can have only one default constructor

#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

public:
    Foo() // default constructor
    {
        std::cout << "Foo constructed\n";
    }

    Foo(int x=1, int y=2) // default constructor
        : m_x { x }, m_y { y }
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ") constructed\n";
    }
};

int main()
{
    Foo foo{}; // compile error: ambiguous constructor function call

    return 0;
}

- compiler is unable to match in the above example

Implicit defualt constructor
- if non-aggregate class type obj has no user-declared constructors, compiler generates a public default constructor
    - called implicit default constructor

Using = default to generate an explicitly defaulted default constructor
- in cases we want a default constructor equivalent to the implicitly generated default constructor
- we can tell compiler to generate a defualt constructor for use
- called an explicitly defaulted default constructor
- similar to constructor w/no args and body, but prefer to use = default syntax to let compiler handle it

Explicitly defaulted default constructor vs empty user-defined constructor
- two caes
- when value initializing a class
    - user-defined default constructor -> obj will be default initialized
    - non-user-defined default constructor -> obj is zero-initialied before being default initialized
    - in practice should not matter since you should be providing default member initializers for all data members
- prior to C++20
    - user-defined makes class a non-aggregate
        - list initialization
    - explicitly defaulted does not
        - if class was aggregate, aggregat initialization
    - C++20 onwrd, both make class a non-aggregate

Only use default constructor when it makes sense
- for a class type to be using all default values