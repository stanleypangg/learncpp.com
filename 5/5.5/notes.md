- by default, expressions are ran at runtime
- compiler can optimize programs shifting work from runtime to compile-time
- in cases, C++ requires an expression that can be evaluated at compile time
    - ex. constexpr avariables
    - ex. non-type template argument
    - defined length of std::array or c-style array

Benefits of compile-time programming
- as-if rule relies on compiler implementation -> may or may not optimize code at times
- no feedback from compiler as well -> hard to understand whats going on
- improvement: compile-time programming, C++ allows ways to be explicit about what code to execute at compile-time
- can help imporve
- performance: smaller and faster programs
- versatility: can always use such code in places that requires a compile-time value (code that relies on as-if rule to evaluate at compile-time can't be used in such cases, since as-if rule is not consistent in where it decides to optimize)
    - this is done to prevent code that compiles today from not compiling tmr
    - ex. array size, switch case labels, static asserts
- predictability: compiler can halt compilation if it determines code cannot be executed at compile-time rather than silently opting that code to evaluate at runtime instead, allows us to ensure a section of code WILL execute complie-time
- quality: compiler reliably detects certain kinds of programming errors at compile-time and will halt if encountered, more effective that trying to detect and gracefully handle those same errors at runtime
- undefined behaviour is not allowed at compile-time, if we do something that causes undefined behaviour, compiler halts the build and ask us to fix, note: compiler may not catch all cases

Constant expressions
- expression that must be evluatable at compile-time
- non-empty seq of literals, constants variables, operators, and function calls, all must be evaluatable at compile-time
- expression that is not a constant expression is often called a non-constant expr or informally a runtime expr

What can be in a constant expression
- literals
- operators w/constant expression operands
- const integral variables w/constant expression initializer
    - in modern C++, constexpr variables are preferred
- constexpr variables
- constexpr function calls

Following can't be used
- non-const variables
- const non-integral variables, to use such variables, define as constexpr
- return values of non-constexpr (even when return expr is constant expression)
- function parameters (even when function is constexpr)
- operators w/operands that are not constant expressions
- opeartors new, delete, throw, typeid and operator,
- these are runtime expressions

Nomenclature
- X is usable in a constant expression -> emphasizing what X is
- X is a constant expression -> emphasizing full expression

When constant expresssions are evaluated at compile-time
- just because they can, doesn't mean they are always evaluated at compile-time
- compiler is required to evaluate const exprs at compile-time in contexts that require a constant expression
    - technical term: manifestly constant-evaluated expression
- in contexts that do not require a const expr, compiler may choose whether to evaluate at compile-time or runtime

const int x { 3 + 4 }; // constant expression 3 + 4 must be evaluated at compile-time
int y { 3 + 4 };       // constant expression 3 + 4 may be evaluated at compile-time or runtime

- modern compiler will usually evaluate a constant expression at compile-time when optimizations are enabled

Why compile-time expr must be constant
- values known to the compiler must never change

Q1
a) const, non-const
b) const, const
c) const, non-const (double is non-integral)
d) non-const, non-const
e) non-const, non-const
f) const, const
g) non-const, non-const
h) non-const, const