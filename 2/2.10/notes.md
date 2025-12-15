Compiler doesn't actually compile code exactly as you've written it

Prior to compilation, each file goes through the preprocessing phase
- Preprocessors makes various temporary changes to the text of the code file
- Preprocessors traditionally were separate from the compiler, but nowadays is probably a part of it

Some things the preprocessor does
- Strips out comments, ensures each code file ends in a newline
- Processes #include directives
- When the preprocessor is finished, the result is called a translation unit -> then compiled by compiler

Preprocessor Directives
- instructions that start with #symbol and end with newline
- tells preprocessor to do certain text manipulation tasks
- note preprocessor does not understand C++ syntax

#include
- when you #include a file, preprocessor replaces the #include directive with the contents of the included file -> can go recursively since #include can also exist in included files
- included contents are then preprocessed, then the rest of the file
- each translation unit typically contains a single .cpp code file and all header files it #include

Macro defines
- #define can be used to create a macro -> a rule that defines how input text is converted into a replacement output text
- two basic types: object-like macros and function-like macros
- function-like macros are generally unsafe
- object-like macros can be used like:

#define IDENTIFIER
#define IDENTIFIER substitution_text // when preprocessor comes across this, IDENTIFIER is associated with substitution_text

- these are preprocessor directives, so they don't end in semicolons
- identifier for macro using same naming rules
- best practice, macro names should be all upper case

-------
#include <iostream>

#define MY_NAME "Alex"

int main()
{
    std::cout << "My name is: " << MY_NAME << '\n';
    // preprocessor translates this to: std::cout << "My name is: " << "Alex" << '\n';

    return 0;
}
------

- avoid macros w/substitution text unless there are no other options -> good in C, but C++ has better options

Object-like micros w/o substitution text
- occurrences of the identifier will be replaced with nothing!
- macros of this form are generally accepted

Conditional compilation
- Preprocessor directives that allow you to specify under condition if something will or will not compile
- #ifdef #ifndef #endif

------
#include <iostream>

#define PRINT_JOE

int main()
{
#ifdef PRINT_JOE
    std::cout << "Joe\n"; // will be compiled since PRINT_JOE is defined
#endif

#ifdef PRINT_BOB
    std::cout << "Bob\n"; // will be excluded since PRINT_BOB is not defined
#endif

    return 0;
}
-----

- In place of #ifdef PRINT_BOB and #ifndef PRINT_BOB, you’ll also see #if defined(PRINT_BOB) and #if !defined(PRINT_BOB). These do the same, but use a slightly more C++-style syntax.

#if 0
- common case to block a section of code from being compiled

#include <iostream>

int main()
{
    std::cout << "Joe\n";

#if 0 // Don't compile anything starting here
    std::cout << "Bob\n";
    std::cout << "Steve\n";
#endif // until this point

    return 0;
}

- convenient way to "comment out" code that contains multi-line comment since multi-line comments cant be nested
- to temporarily reenable code, can switch #if 0 -> #if 1

- macro substitution does not occur if a macro identifier is defined within another preprocessor command

- include directives put content of code where the line is
- after this, preprocessor discards identifiers on included file

- #define identifiers only live from point of declaration to end of their file -> from another file, not accessible when linke
d