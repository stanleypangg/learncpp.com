Adding a feature
- extend existing function or create new?
- create new
    - easier to read, reuse, update
    - however, performance overhead
        - CPU stores addr of current instructino its executing, along w/values of various CPU registers
        - instantiate and initialize args
        - execution jump to function
        - when function ends, jump back to location of function call
        - copy and output return value
- in cases a small funciton is called often, func can gain significant performance penalty over writing same code in-place

Inline expansion
- C++ compiler trick
- function call is replaced by code from the called function's definition
- avoids overhead of function calls while perserving results of code

Performance of inline code
- besides removing cost of function call, allow compiler to optimize resulting code more efficiently
- however, has its own cost -> if body of func being expanded takes more instructions than the function call being replaced, then each inline expansion will cause executable to grow larger
- decision to see if func would benefit from being made inline is not straightforward
- ineline expansion is best suited to simple short functions

When inline expansion occurs
- two categories all functions fall into, where calls to it
    - may be expanded
        - function calls can be expanded when and if it is beneficial to do so (compiler will determine this)
        - compiler can decide to expand all, some or none
    - can't be expanded
        - most common kind of func are func whose def is in another translation unit -> since compiler can't see definition, it doesn't know what to replace the function call with

Inline keyword, historically
- historically, compilers didn't have capability to determine whether inline expansion would be beneficial, or were not very good
- C++ provided keyword inline to hint compiler that a func would (probably) benefit
- function declared w/inline keyword is called an inline function
- modern C++, inline keyword is no longer used
    - request inline expansion is a form of premature optimization, misuse can harm performance
    - just a hint, compiler is completely free to ignore, and also perform inline expansion on functions that do not have inline keyword
    - wrong level of granularity, we inline functions, but inline expansions occur call to call -> some calls may benefit, detrimental to others, and there is no syntax to influence this

Inline keyword, modernly
- Modern C++ -> inline evolved to mean "multiple definitions are allowed"
- an inline function is one that is allowed to be defined in multiple translation units w/o violating ODR
- two primary requirements
    - compiler needs to be able to see full defn of an inline func in each translation unit where the func is used (only one per translation unit)
    - defn can occur after point of use if a forward declaration is also provided, however, compiler will likely not be able to perform inline expansion until it has seen the defn
    - evey defn for an inline func (with external linkage) must be identical, otherwise undefined behavior will result
- linker consolidates all inline func defn for an identifier into a single def -> meeting requirements of the ODR
- inline functions are typically defined in header files
- implicitly inline:
    - functions defined within class, struct or union type defn
    - constexpr/consteval functions
    - functions implicitly instantitaed frmo function templates
- best practice: avoid inline unless you have specific reason to do so

Why not make lal functions inline and defined in a header file
- increases compile times significantly
- when a header including an inline is #included into a source file, that function def is compiled as part of that translation unit
    - the more it is #included, the more times the defn is compiled (before linker deduplicates definitions)
- conversely, a function defined in a source file will have its defn compiled only once, no matter how many translation units its forward declaration is included into
- if a function defined in a source file changes, only that single source file needs to be recompiled

Inline variables C++17
- variables allowed to be defined in multiple files
- static constexpr data members are implicitly inline