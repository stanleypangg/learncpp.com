Internal linkage
- can be seen and used within a single translation unit
- no accessible from other translation unit
- this means if two source files have identically named identifiers with internal linkage, those identiiers are treated as independent and do not violate ODR

Global variables w/internal linkage
- sometimes called internal variables
- to make non-const global var internal, use static keyword
- const/constexpr global variables have internal linkage by default and don't need static keyword
- static keyword is an example of storage class specifier, sets both name's linkage and storage duration

Functions w/internal linkage
- static keyword

ODR and internal linkage
- internal objects are defined in diff files are considered to be independent entities and do not violate ODR

static vs unnamed namespaces
- in modern C++, static falling out of favour for giving identifiers internal linkage
- unnamed namespaces can give internal linkage w/a wider range of identifiers

Why internal linkage
- if we want to make sure an identifier isn't acessible to other files
- to avoid naming collisions
- generally, give every var and func that isn't meant to be used from another file internal linkage OR give internal linkage when you have an explicit reason to disallow access

