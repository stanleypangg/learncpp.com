Precondition, invariants and postconidiotns
- precondition: cond must be true prior to execution of some section of code
    - preconditions best placed at top of func, using early return if precondition not met -> "bouncer pattern"
- invariant -> condition must be true while some section of code is executing
- postcondition -> must be true after execution of some section of code

Assertions
- condiitonal statement to detect an invalid param
    - if true, pass
    - if false, error msg displayed and program is terminated via std::abort
- <cassert>, assert preprocessor macro

Making assert statements more descriptive
- assert(cond && message)
- string literal always eval to true, if cond is true assert passes, if cond is false, assertion failed
- displays string literal with assert msg

Using assertions for unimplemented features

NDEBUG
- assert comes with small performance cost each time assert condition is checked
- asserts should never be encoutnered in production code
    - prefer assert are only active in debug builds
- C++ comes w/built-in way to turn off assets
- if preprocessor macro NDEBUG is defined, assert macro gets disabled

static_assert
- checked at compile-time rather than runtime, failing static_assert causes compile error
- keyword, no need to #include to use
- static_assert(cond, diagnostic_message)
- cond must be const expr
- can be placed anywhere in code file
- not deactivated in release builds
- no runtime cost
- favor static_assert over assert() when possible

Asserts vs error handling
- assertions are used to detect programing errors during dev
- error handling used to gracefully handle cases that could happen

Warnings
- assert can be improperly written
- assert() should have no side effects as it depends on NDEBUG
- std::abort() does no cleanup -> use asserts only in cases where corruption isn't likely to occur  if program termiantes immediately