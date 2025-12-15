Owners and viewers
- viewing is inexpensive, viewers have no responsibility fo r or control over the objects you are viewing

std::string is a (sole) owner
- std::string and most other objects copy the initialization value they are given into their allocated memory, and have independent access and manipulation over it
- once initialization value has been copied, the object is no longer reliant on the initializer in any way
- pro: initializer generally can't be trusted after initialization is complete
    - initializer was a temporary value or object, temporary will be destroyed immediately
    - if initializer was a variable, caller still has access to that object, and can do what it wants w/it

std::string_view is a viewer
- creates inexpensive view of initialization string
- cannot modify object, once destroyed, object is not affected
- remains dependent on the initializer through its lifetime
- warning: if the viewee is modified on destroyed while the view is still being used -> unexpected or undefined behaviour
- std::string_view that is viewing a destroyed string is sometimes called a dangling view

std::string_view is best used as a read-only function param

Warning
- do not initialize std::string_view w/ std::string literal
- okay to initialize std::string_view w/C-style string literal or std::string_view literal

- std::string_view is just two numbers
    - a pointer
    - a length (how many chars to read)

Modifying std::string
- std::string_view is not aware of any changes to its object
- if std::string reallocates mem to accomodate new string, std::string_view still views old pointer is is dangling
- if std::string does not reallocate mem, std::string_view has inaccurate length (if length is different)

Reinvalidating an invalid std::string_view
- by assigning the std::string_view back to the std::string

#include <iostream>
#include <string>
#include <string_view>

int main()
{
    std::string s { "Hello, world!" };
    std::string_view sv { s }; // sv is now viewing s

    s = "Hello, universe!";    // modifies s, which invalidates sv (s is still valid)
    std::cout << sv << '\n';   // undefined behavior

    sv = s;                    // revalidate sv: sv is now viewing s again
    std::cout << sv << '\n';   // prints "Hello, universe!"

    return 0;
}

Returning std::string_view
- returning is dangerous
- local variables are destroyed at the end of the func
- returning std::string_view that is viewing a local variable invalidates the return
- safe cases
    - b/c C-style string literals exist for the entire program, it is ok to return C-style literals from a func that has return type std::string_view
    - it is generally okay to return a func param of type std::string_view
        - subletly: if arg is a temp object, the returned std::string_view must be used immediately, as it will be left dangling after the temporary is destroyed

View modification functions
- remove_prefix(int) member functions removes chars from left side of the view
- remove_suffix(int) -> right side
- only way to reset view is by reassigning

std::string_view can view a substring

std::string_view may or may not be null-terminated
- ex. if std::string_view views a whole string, null-terminated
- ex. if std::string_view is only viewing substring, and that substring is not null terminated -> std::string_view is not null-terminated
- in almost all cases, this doesn't matter
- warning: do not assume a std::string_view is null-terminated
- if you need a null-terminated string, convert std::string_view to std::string

When to use std::string vs std::string_view
- Variables
    - std::string: modify, store user-input, store return value of a function that returns a std::string
    - std::string_view: read-only to part or all of a string that won't be destroyed before use of std::string_view is complete
    - need symbolic constant for a C-syle string
    - continue viewing return value of a function that returns a C-style string or a non-dangling std::string_view

- Function params
    - std::string
        - function needs to modify passed in string as an arg w/o affecting the caller
        - C++14 or older
    - std::string_view
        - function needs a read-only string
        - function needs to work w/non-null-terminated strings
    - Use const std::string& function param when   
        - C++14 or older and function needs a read-only string
        - calling other func that require a const std::string, const std::string& or const C-style string

- Return type
    - std::string return type
        - return value is a std::string local variable for func param
        - retrun value is a fun call or operator that returns a std::string by value
    - std::string_view
        - returns a C-style string literal or local std::string_view that has been initialized w/a C-style string literal
        - return a std::string_view parameter
