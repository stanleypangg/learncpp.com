Global constants as internal variables
- Prior to C++17 easiest way to define global constants is
    - create header file to hold these constants
    - inside the header, define a namespace
    - add all constants to it
    - #include the header file wherever you need it
- treated as global vars within the file they are included into
- b/c const globals have internal linkage, each .cpp gets their own independent version of the global var the linker can't see -> can't deduplicate
- each time header gets #included into a diff code file, the more times it gets duplicated -> header guards won't stop this, as they only prevent a header from being included more than once into a single including file
    - changing a single const value would require recompiling every file that includes the constants header -> lengthy rebuild times for larger projets
    - if constants are large in size and can't be optimized away, this can use a lot of mem

    - works prior to C++17
    - can be used in constant expressions in any translation unit that includes them

Global constants as external variables
- single variable (initialized once) shared across all files
- put forward declarations in header, constants will be linked to version instantiated in constants.cpp
    - any changes made will only require recompiling that one file!
- downsides: b/c variable defns are constexpr and forward declarations can't be, these constatns are only constant expressions within the file they are defined in
- constant expressions can typically be optimize more than runtiem expressions
- advantages: works prior to C++17, only one copy of each var is required, only requires recompilation of one file if a value of a constant changes
- disadvantages: forward declarations and var defns are in separate files and must be kept in sync, vars not usable in const expressions outside of the file in which they are defined

Global constants as inline varialbes C++17
- we can define in a header file and #include into any.cpp file w/o violating ODR and having downsides of duplicated variables
- inline vars have external linkage by default
- does retain downside of requiring every file that includes constants header to be recompiled if constant value is changed
- can be used in const exprs in any translation unit that includes them, only one copy of each var is required
- only works in C++17 onward, changing anything in header file requires recompiling files including the header