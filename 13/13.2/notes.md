Enumerations
- values are restricted to a set of named symbolic constants (called enumerators)
- two types, unscoped and scoped
- program-defined -> must be fully defined before use

Unscope enumerations

enum Color
{
    red,
    green,
    blue, //trailing comma optional
};

- implcitly constexpr

Naming enumerations and enumerators
- enumerations dont have to be named, but unnamed should be avoided
- enumeration capitalizd
- enmerator no common naming convention
    - lower
    - caps
    - all caps
    - all caps w/prefix
    - intercapped prefix with k
- modern C++ guidelines say dont use all caps since they are used for preprocessor macros and may conflict
- also avoid starting with caps, as those are usually program-defined types

Enumerated types are distinct types
- compiler can distinguish it from other types (unlike typdefs or type aliases)

Putting enumerations to use
- good for code documentation and readability
- best used for a smallish set of related constants and objects only need to hold one of those values at a time
- can use as status codes for functions
- useful for funciton params whhen user needs to make a choice between two or more options
- b/c small and inexpensive to copy, it is okay to pass (and return) by value
- unscoped enumerators will implicityly conver to integral values

Scope of unscoped enumerations
- unscoped put their enumerator names in the same scope as the enumeration definition itself (as opposed to creating a new scope region like a namespacce)
- consequence: the same enumerator name cannot be used in multiple enumerations in the saem scope
- also provide named scope region for their enumerators
- can access w/ and w/o scope resolution operator

Avoiding enumerator naming collisions
- prefix
    - names are longer
- put enumeration in a seperate scope region, like a namespace
    - have to prefix enumeration and enumerator names w/scoped region
- scoped enumeration
- define within a function if only used within that function

Comparing
- operator== and operator!=