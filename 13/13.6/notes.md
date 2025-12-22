- when comparing enumerator values of different unscoped enumerations
- compiler sees if it can compare them, it can't
- then implicitly coverts both to int, and then compares
- this is not semantically correct!

Scoed enumerations
- aka enum class
- don't implicitly convert to integers
- enumrators are only placed into scope region of the enumeration
- syntax: enum class

Scoped enumeratios define their own scope regions
- like a namespace for their enumerators
- helps reduce global namespace pollution + naming conflicts
- there is no need to place scoped enumerations in another scope region, unless there is a good reason to

Don't implicitly convert to integers
- mostly a good thing to prevent semantic errors
- doesn't allow comparison of different enumerator types
- ocassionally cases where we would like to treat a scope enumerator as an integral value
    - use static_cast
    - C++23 use std::to_underlying() <utility>
- conversely can static_cast an integer to a scoped enumerator
- as of C++17, you can list initialize a scoped enumeration using an integral value w/o static_cast

Easing conversion of scoped enumerators to integers
- having to static_cast every time is annoying
- useful hack is to overload the operator+

using enum statements C++20
- imports all enumerators from an enum into the current scope
- like using namespace, but for enum class enumerators
- avoid prefixes
