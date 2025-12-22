Class template argument deduction (CTAD) C++17
- starting from C++17, when instantitating an object from a class template, compiler can deduce the template types from the types of the object's initializer

#include <utility> // for std::pair

int main()
{
    std::pair<int, int> p1{ 1, 2 }; // explicitly specify class template std::pair<int, int> (C++11 onward)
    std::pair p2{ 1, 2 };           // CTAD used to deduce std::pair<int, int> from the initializers (C++17)

    return 0;
}

- only performed if no templaet argument list is present

#include <utility> // for std::pair

int main()
{
    std::pair<> p1 { 1, 2 };    // error: too few template arguments, both arguments not deduced
    std::pair<int> p2 { 3, 4 }; // error: too few template arguments, second argument not deduced

    return 0;
}

- form of type deduciton, we cna use literal suffixes to change the deduced type

Template argument deduction guides C++17
- most cases works out of the box
- some cases, compiler needs help understanding how to deduce template args properly

// define our own Pair type
template <typename T, typename U>
struct Pair
{
    T first{};
    U second{};
};

int main()
{
    Pair<int, int> p1{ 1, 2 }; // ok: we're explicitly specifying the template arguments
    Pair p2{ 1, 2 };           // compile error in C++17 (okay in C++20)

    return 0;
}

- compile errors, b/c in C++17, CTAD doesn't know hwo to deduce template args for aggreagte class templates
- solution, provide compiler w/deduction guide

template <typename T, typename U>
struct Pair
{
    T first{};
    U second{};
};

// Here's a deduction guide for our Pair (needed in C++17 only)
// Pair objects initialized with arguments of type T and U should deduce to Pair<T, U>
template <typename T, typename U>
Pair(T, U) -> Pair<T, U>;

int main()
{
    Pair<int, int> p1{ 1, 2 }; // explicitly specify class template Pair<int, int> (C++11 onward)
    Pair p2{ 1, 2 };           // CTAD used to deduce Pair<int, int> from the initializers (C++17)

    return 0;
}

- example syntax

template <typename T>
Pair(T, T) -> Pair<T>

- right side of arrow is the type we're helping compiler deduce
- left side of arrow tells compiler what declaration to look for
- altogether, telsl compiler if it sees a declaration of Pair with two args (type T and U), should deduce to Pair<T, U>
- in C++ compiler can automatically generate deduction guides for aggregates
- non-aggregates don't need deduction guides in C++17 b/c presence of a constructor serves the same purpose

Type template params w/default values

template <typename T=int, typename U=int> // default T and U to type int
struct Pair
{
    T first{};
    U second{};
};

template <typename T, typename U>
Pair(T, U) -> Pair<T, U>;

int main()
{
    Pair<int, int> p1{ 1, 2 }; // explicitly specify class template Pair<int, int> (C++11 onward)
    Pair p2{ 1, 2 };           // CTAD used to deduce Pair<int, int> from the initializers (C++17)

    Pair p3;                   // uses default Pair<int, int>

    return 0;
}

CTAD doesn't work with non-static member initialization
- can't use when initializing member of a class type using non-static member initialization, i.e. initializing a non-static member in a class type definition

#include <utility> // for std::pair

struct Foo
{
    std::pair<int, int> p1{ 1, 2 }; // ok, template arguments explicitly specified
    std::pair p2{ 1, 2 };           // compile error, CTAD can't be used in this context
};

int main()
{
    std::pair p3{ 1, 2 };           // ok, CTAD can be used here
    return 0;
}

Doesn't work with funciton params
- only classes
- use a funciton template intstead