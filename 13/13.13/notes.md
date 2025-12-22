Aggregate types have similar challenges 
- unlike fuctions, type definitions can't be overloaded
    - compiler treats as erroneuos redeclaration -> compile error

Class templates

template <typename T>
struct Pair
{
    T first{};
    T second{};
}

Pair<int> p1{1, 2};
Pair<double> p2{1.0, 2.0};

Using class template in function
- b/c compiler treates each instantiated template type as a diff type, we could use overloaded functions differentiated by param type

constexpr int max(Pair<int> p)
{
    return (p.first < p.second ? p.second : p.first);
}

constexpr double max(Pair<double> p) // okay: overloaded function differentiated by parameter type
{
    return (p.first < p.second ? p.second : p.first);
}

- however still redundant!
- use function template

#include <iostream>

template <typename T>
struct Pair
{
    T first{};
    T second{};
};

template <typename T>
constexpr T max(Pair<T> p)
{
    return (p.first < p.second ? p.second : p.first);
}

int main()
{
    Pair<int> p1{ 5, 6 };
    std::cout << max<int>(p1) << " is larger\n"; // explicit call to max<int>

    Pair<double> p2{ 1.2, 3.4 };
    std::cout << max(p2) << " is larger\n"; // call to max<double> using template argument deduction (prefer this)

    return 0;
}

- can also just call max(p1) for example, and compiler infers <int> from p1's type Pair<int>
    - template argument deduction to determine what template type argument should be

Class templates w/template type and non-template type members
- possible

Class templates w/multiple template types
- use multiple typename

Making func template work w/more than one class type
- we can explicitly define the function parameter withthe parameter types

template <typename T, typename U>
void print(Pair<T, U> p)
{
    std::cout << '[' << p.first << ", " << p.second << ']';
}

- ideal if we only want to call our function with Pair<T, U> arg
- in some cases, we may write func templates that we want to use w/any type that will successfully compile
    - use type template parameter as function parameter instead

#include <iostream>

template <typename T, typename U>
struct Pair
{
    T first{};
    U second{};
};

struct Point
{
    int first{};
    int second{};
};

template <typename T>
void print(T p) // type template parameter will match anything
{
    std::cout << '[' << p.first << ", " << p.second << ']'; // will only compile if type has first and second members
}

int main()
{
    Pair<double, int> p1{ 4.5, 6 };
    print(p1); // matches print(Pair<double, int>)

    std::cout << '\n';

    Point p2 { 7, 8 };
    print(p2); // matches print(Point)

    std::cout << '\n';

    return 0;
}

- in this case, body of print() and param determines if the code will compile
    - T matches any type, but body only compiles successfully for any class type that has a first and second member

- misleading case

template <typename T, typename U>
struct Pair // defines a class type named Pair
{
    T first{};
    U second{};
};

template <typename Pair> // defines a type template parameter named Pair (shadows Pair class type)
void print(Pair p)       // this refers to template parameter Pair, not class type Pair
{
    std::cout << '[' << p.first << ", " << p.second << ']';
}

- type templaet param Pair shadows Pair class type
- behaves same as previous, and seems to work but is different

std::pair
- <utility>
- class template called std::pair
- pass in two type template params
- favour std::pair over writing your own

Using class templates in multiple files
- typically defined in header files
- both type templates and type defns are exempt from ODR, so won't cause issues