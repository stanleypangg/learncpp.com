Constant
- value that may not be changed during program exec
- named constants -> associated w/identifiers
- literal constants -> not associated w/identifier

Named constants
- 3 ways
- constant variables
- object-like macros w/substitution text #define
- enumerated constants

Declaring a const variable
- const (const qualifier) keyword adjacent to type
- const type or type const
- type of object includes const qualifier
- const variables must be initialized (or error)
- C++ common is to use intercapped names with k prefix for naming
- prefer to use same namign convention for non const vars

Cosnt function params
- function params can be made constants w/const keyword
- enlists compiler's hel to enforce constant value
- modern C++ we don't rly care to make func params const

Const return values
- const qualifier on return type
- for fundamental types, simply ignored
- other types, some point in returning const objects by value
- BP: dont use

Why constant
- reducess chance of bugs
- compiler optimization
- reduces program complexity
- make variables constant when possible

Prefer constant variables to preprocessor macros
- macros don't follow C++ scoping rules -> replaces ALL occurrences of the identifier
- harder to debug -> compiler and debugger never see the macro
- behaves differently than everything else in C++

Multi-file program
- declare in one central location

Type qualifier
- modifies how type behaves
- const used to declare a constant variable i scalled a const type qualifier
- as of C++23, there is const and volatile

Volatile
- tells compiler an object may have its value changed at any time
- disables certain types of optimizations
- cv-unqualified -> no type qualifiers
- cv-qualified -> one or more type qualifiers applied
- possibly cv-qualified is a type that may be cv-unqualified or cv-qualified

