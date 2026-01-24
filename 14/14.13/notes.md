Temporary class objs
- aka anonymous object / unnamed object
- an object w/no name and exists for the duration of a single expr
- two common ways to create temp class objs

#include <iostream>

class IntPair
{
private:
    int m_x{};
    int m_y{};

public:
    IntPair(int x, int y)
        : m_x { x }, m_y { y }
    {}

    int x() const { return m_x; }
    int y() const{ return m_y; }
};

void print(IntPair p)
{
    std::cout << "(" << p.x() << ", " << p.y() << ")\n";
}

int main()
{
    // Case 1: Pass variable
    IntPair p { 3, 4 };
    print(p);

    // Case 2: Construct temporary IntPair and pass to function
    print(IntPair { 5, 6 } );

    // Case 3: Implicitly convert { 7, 8 } to a temporary Intpair and pass to function
    print( { 7, 8 } );

    return 0;
}

Creating temp objs via direct initialization
- can create temp w/direct initialization
    - i.e. just braces
    - ex. Foo(1, 2)
- not to be confused w/the case w/no args
    - ex. Foo()
    - creates value-iniitialized temporary
- other confusing cases
    - Foo(1) -> function-style cast of literal 1
    - Foo(bar) -> defines variable bar w/type Foo, same as Foo bar;
- key: direct initialization is fucked, prefer direct-list-initialization

Temporary objects and return by value
- when functions return by value -> temporary object is returned

static_cast vs explicit instantiation of a temp obj
- in cases we need to convert a value but narrowing conversions aren't allowed
- static_cast or explicit instantiation of a temp obj
- static_cast uses direct-initialization
- best practice
    - static_cast for fundamental type, and list-initialized temp when converting to a class type
        - need to perform narrowing conversino
        - making it obvious we are converting to a type that will result in some diff behaviour
        - want to use direct-initialization
    - new obj
        - wnt to use list-initialization
        - need to provide additional args to a constructor to facilitate conversion