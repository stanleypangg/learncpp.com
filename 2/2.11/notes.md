Header files
- .h extension
- conventially, used to propagate a bunhc of related forward declarations into a code file
- removes issue of managing repeated #include s across multiple files

#include <iostream>
- forward declarations are declared in the iostream header
- w/o it, have to manually forward declare std::cout for example

Writing a header file
1. header guard
2. actual content of header file -> forward declarations

When preprocessor processes #include "add.h"
- copies contents of add.h to current file at that poiont

Including definitions in a header file violates ODR
- Multiple definitions across different files -> compiles fine, but linker sees duplicate identifiers

Source files should include their paired header
- allows compiler to catch certain kinds of errors at compile time
- compiler can catch different return types that don't match up for a function
- note: won't pcatch parameter types b/c of C++ supports overloaded functions

Do not include .cpp files
- preprocessor can do it but don't
- naming collisions, hard to avoid ODR issues, any changes causes recompilation to itself and other .cpp files, non-conventional

Angled brackets vs double quotes
- Why is <iostream> and "add.h"
- Possible for a header file with the same filename to exist in multiple directories
- Angled -> tells preprocessor this isn't a header file we wrote -> searches for header only in directories specified by include directories (configured as part of project/IDE/compiler settings, typically defalt to the directories containing the header files that come with compiler and/or OS)
- Double qoutes -> tells preprocessor we wrote this -> first search for the header file in the current directory, if can't find, then search the include directories

Why doesn't iostream have .h extension?
- When C++ was first created, all headers in standard library ended with .h
- Previously std functions were in global namespace
- ANSI decided to move them to std namespace -> problem: none of the old programs woudl work anymore
- Workaround: C++ introduced header files w/o .h extension -> declare all names inside std namespace
- Thus, older programs that #include <iostream.h> don't need to be rewritten and newer programs can #include <iostream>

Modern C++ has 4 sets of header files:
- C++ specific (new), <xxx>, ex. iostream, std namespace
- C compatability (new), <cxxx>, ex. cstddef, std namespace (required), global namespace (optional)
- C++ (old) <xxx.h>, iostream.h, global namespace
- C compatability (old), <xxx.h>, stddef.h, global namespace (required), std namespace (optional)

Inlcuindg header files from other directories
- Bad way: relative path -> assumes files exist on the relative directories
- Better: tell compiler or IDE you have a bunch of header filese in some other location

Using g++, you can use the -I option to specify an alternate include directory:
g++ -o main -I./source/includes main.cpp

There is no space after the -I. For a full path (rather than a relative path), remove the . after -I.

Headers may inlcude other headers
- headers should #include the other header file

Transitive includes
- When .cpp #include a header file it'll also get any other header files that are #included by that header
- These are called transitive includes
- Content of these transitive includes are available for use in code files, but generally do not rely on the headers that are included transitively
- Implementation of header files may change over time or be diff across diff systems -> code may only compile on certain systems or may not in the future
- Explicitly #include all of the header files it needs to compile! avoid transitive includes

Order of inclusion
- generally won't matter if header files are written properly
- however, scenario: header A needs declarations from header B, but forgets to include
  if include header B before header A -> compiles!
  if include header A before header B -> compiler error
- best practice: order #includes as follows
    - paired headerr fie -> other headers from same projet -> 3rd party headers -> standard library headers

Best practices
- always include header guards
- do not define vars/functions (for now)
- name associated with source file
- single responsibility 
- avoid inadvertent transitive includes
- header files should #include any other headers
- only #include what you need
- don't #include .cpp files
- prefer putting documentation on what something doses or how to use it in the header