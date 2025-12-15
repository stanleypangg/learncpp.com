C++ requires all identifiers be non-ambiguous
- if compiler or linker comes across two identical identifiers in a way they can't tell them apart, they will produce an error -> naming collision
- if in same file, compiler error
- if in different files, linker error

Scope Region
- An area of source code where all declared identifiers are considered distinct from other scopes
- Two identifiers in different scope regions can be named the same
- Within a scope region, all identifiers must be distinct, or compiler will complain

Namespaces
- Provides a different type of scope region (namespace scope)
- Allows you to declare names inside it for the cause of disambiguation
- Names declared within a namespace scope are isolated from names in other scopes
- ex. two identical functions can be declared in two diff namespaces, no collision/ambiguity will occur
- used to group related identifiers in a large project

Global Namespace
- Any identifier not declared within a class, function or namespace is in the global namespace
- They are in scope from point of declaration to end of file
- Variables should generally not be declared in global namespace

-----------------------
#include <iostream> // imports the declaration of std::cout into the global scope

// All of the following statements are part of the global namespace

void foo();    // okay: function forward declaration
int x;         // compiles but strongly discouraged: non-const global variable definition (without initializer)
int y { 5 };   // compiles but strongly discouraged: non-const global variable definition (with initializer)
x = 5;         // compile error: executable statements are not allowed in namespaces

int main()     // okay: function definition
{
    return 0;
}

void goo();    // okay: A function forward declaration
-----------------------

The std namespace
- All identifiers in standard library (std) used to be put in the global namespace
    - bad, conflicts
- C++ moved all identifiers in std into the std namespace
- std::cout's name is actually just cout, std is the name of that namespace
- :: is the scope resolution operator, left of it defines namespace, that the right of it resides
- If no identifier to left of :: is provided, global namespace is assumed
- When identifier includes a namespace prefix, it's called a qualified name

Using-directive statement
- Allows us to access names in a namespace w/o using a namespace prefix

-------------
#include <iostream>

using namespace std; // this is a using-directive that allows us to access names in the std namespace with no namespace prefix

int main()
{
    cout << "Hello world!";
    return 0;
}
--------------

- Using-directive like this though like this though, any identifier can conflict with any identifiers in std namespace
- Avoid using using-directives at the top of programs or header files
