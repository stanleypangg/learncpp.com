For fundamental types, initializing and copying a variable is fast

#include <iostream>
#include <string>

int main()
{
    std::string s{ "Hello, world!" }; // s makes a copy of its initializer
    std::cout << s << '\n';

    return 0;
}

- when s is initialized, C-style string literal "Hello, world!" is copied in memory allocated for std::string s
- unlike fundamental types, initializing and copying a std::string is slow
- then, s is printed to the console and destroyed
- copied "Hello, world!" just to destroy it, inefficient

#include <iostream>
#include <string>

void printString(std::string str) // str makes a copy of its initializer
{
    std::cout << str << '\n';
}

int main()
{
    std::string s{ "Hello, world!" }; // s makes a copy of its initializer
    printString(s);

    return 0;
}

- even worse here, copied once to initialize s, then copied into printString

std::string_view (C++17)
- <string_view> header
- reads-only access to an existing string w/o making a copy

#include <iostream>
#include <string_view> // C++17

// str provides read-only access to whatever argument is passed in
void printSV(std::string_view str) // now a std::string_view
{
    std::cout << str << '\n';
}

int main()
{
    std::string_view s{ "Hello, world!" }; // now a std::string_view
    printSV(s);

    return 0;
}

- "Hello, world!" is not copied in initializiation of s, nor passing s into printSV

std::string_view
- flexible
- can be initialized w/C-style string, std::string or another std::string_view

std::string_view params will accept many diff types of string args
- both c-style string and std::string will implicitly conver to a std::string_view, meaning std::string_view param can accept both and its own type

std;:string_view will not implicitly convert to std::string (passing into function args for example)
- b/c std::string makes a copy of its initializer
- C++ won't allow implicit conversion of std::string_view to std::string
- to avoid making expensive copy where such a copy may not be needed
- if desired: explicity create a std::string with a std::string_view initializer
- convert an existing std::string_view w/ static_cast

Assignment changes what the std::string_view is viewing
- assigning a new sting to std::string_view causes it to view the new string, does not modify the prior string in any way

Literals for std::string_view
- using sv suffix
- using namespace std::string_view_literals

constexpr std::string_view
- full support!
- constexpr std::string_view is the preferred choice when string symbolic constants are needed