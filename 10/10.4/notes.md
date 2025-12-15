Narrowing conversions
- potentially unsafe numeric conversions where dest type can't may not be able to hold all values of source
- floating -> integral
- floating to narrower floating unless source is constexpr and in range of dest
- integral to floating, unless source is constexpr and can be stored exactly in dest
- integral to another integral that cannot represent all values of original type, unless source is constexpr whose value can be stored exactly in dest
- constexpr b/c copiler will evaluate value at compile time and check if conversion is safe
- avoid narrowing conversions
- compiler will warn (exception of signed/unsigned)

Make intentional narrowing conversions explicit
- explicitly convert w/static_cast

Brace initilalization
- disallow narrowing conversions -> compile error
- one of main reasons this is preferred
- once again static_cast if desired

Some constexpr conversions aren't considered narrowing
- when source of narrowing conversion isn't known until runtime, result of conversion also can't be determined at runtime
    - whether narrowing conversion preserves value or not also not known until runtime
- constexpr are known to compiler, compiler can convert itself and check whether value was preserved
    - if not preserved, compiler can halt compilation w/error (brace initialization)
    - if preserved, conversion not considered to be narrowing
- conversion from constexpr floating type to narrower floating is not considered narrowing even when loss of precision results

List initialization w/constexpr initializers
- these constexpr clauses help us avoid
- using literal suffixes in most cases
- having to clutter out initializations w/static_cast
- conversion can only happen in list initialization if initializer is constexpr and compiler can verify the converted value fits exactly
    - range check, not exactness of representation