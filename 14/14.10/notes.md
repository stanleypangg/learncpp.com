Member initialization list
- used to have a constructor initialize members
- not to be confused with initilalizer list that is used to initialize aggregates w/list of values
- defined after constructor params
- begins with colon, liste each member to initialize along w/initializtatin for that var, seperated by a comma
- must use direct form of initialization
    - brace and parentheses
    - copy doesnt work

#include <iostream>

class Foo
{
private:
    int m_x {};
    int m_y {};

public:
    Foo(int x, int y)
        : m_x { x }, m_y { y } // here's our member initialization list
    {
        std::cout << "Foo(" << x << ", " << y << ") constructed\n";
    }

    void print() const
    {
        std::cout << "Foo(" << m_x << ", " << m_y << ")\n";
    }
};

int main()
{
    Foo foo{ 6, 7 };
    foo.print();

    return 0;
}

Formatting
- lots of freedom
- recommended

Foo(int x, int y) :
    m_x { x },
    m_y { y }
{
}

Initialization order
- C++ std says members in a member initialization list are always in the order which they are defined in the class
    - not order in member initialization list
- be mindful of this
- best to order member initialization list to be in same order that member vars are defined
- also good idea to have order not matter in initializing values, i.e. member vars depending on value of other member vars

Member initializer list vs default member initializers
- if member is listed in member initialization list, use that
- o/w if default member initializer works, use that
- o/w member is default initialized -> left uninitialized
    - NOT value initialized

Constructor function bodies
- often left empty
- can be used for other setup tasks
- executed after member initializer list has executed
- NOTE: assinging values to members in body is an ASSIGNMENT, not INITIALIZATION

Detecting and hanlding invalid args to constructors
- inside a member initializer list, tools for such is limited
- can use a ternary, sucks ahh
- inside the constructor we can use statements
    - assert or static_assert

When constructors fail
- bad at handling errors
- caller dealing with it is annoying -> leads to bugs
- constructors have no return value
- halting a program is not acceptable most of the times
- exceptions abort the constrution process entirely
- all bad, exceptions is the best though
- if exceptions aren't possible or desired
    - don't let user use constructor, provide a function that returns an instance of the class or indicate fialure