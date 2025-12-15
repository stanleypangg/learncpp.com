C-style strings behave oddly, are hard to work w/ and dangerous, best avoided

C++ has 2 additional string types that are not fundamental, but are class types

std::string
- in <string> header
- can handle strings of diff lengths
- if it doesn't have enough mem to store a string, requests additional mem at runtime, aka dynamic mem allocation, makes std::string flexible but comparatively slow

String input with std::cin
- Recall: std::cin breaks on white space
- use std::getline() to input text

std::getline()
- requires two args
- first is std::cin, second is string variable

std::ws
- recall output manipulators, allow us to alter the way output is displayed
- there are also input manipulators
- std::ws tells std::cin to ignore any leading whitespace before extraction
- best practice, use std::cin >> std::ws input manipulator to ignore leading whitespace, needs to be done fo each std::getline() call, std::ws is not persisted

std::string length()
- std::string is required to be null terminated C++11, return length of std::string does not include it
- length() is a member function and is nested in std::string
- std::string::length()
- returns an unsigned integral value likely type of size_t, should static cast to int to avoid compiler warnings
- In C++20, can use std::ssize() to get length of std::string as a large signed integral type, usually std::ptrdiff_t

Initializing a std::string is expensive
- a copy of the string used to initialize it is made -> expensive

Do not pass std::string by value
- when passed to a functino by value, the std::string function param must be instantiated and initialized w/the arg
- results in an expensive copy, do with std::string_view instead

Returning a std::string
- rule of thumb, it is okay to return a std::string by value when the expression of the return statement resolves to
- a local variable of type std::string
- a std::string that has been returned by value from another func call or operator
- a std::string temporary that is created as part of the return statement
- in other cases, prefer to avoid -> expensive copy
- if returning a C-style string literal, use a std::string_view return type

Literals for std::string
- double-quoted string literals are C-style strings by default
- we can create string literals of type std::string by using s suffix after double quoted string literal
- s suffix lives in namespace std::literals::string_literals
- most concise way to access literal suffixes is via using-directive using namespace std::literals -> this imports all of the std library literals
- use using namespace std::string_literals instead
- it's fine to initialize std::string object with a C-style string literal, some cases using std::string literals make things easier

Constexpr strings
- constexpr std::string isn't supported at all in C++17 or earlier, works in limited cases in C++20/23
- use std::string_view if you need constexpr