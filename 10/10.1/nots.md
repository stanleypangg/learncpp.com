- Implicit type conversion is performend automatically by compiler when one data type is required, but a diff type is supplied
- Explicit done by a cast operator
- conversions take data as input and produce the converted result (does not change input)

Why conversions are needed
- diff data types may represent the "same" value differently
- compiler can't just copy bits used to represent value 3 in int to memory allocated for a float

When implicit type conversion happens
- aka automatic type conversion or coercion
- when expr of some type is provided where some other type is expected

Standard conversions (rules)
- specify how various fundamental types convert to othr types
- numeric promotions -> small integral types to int/unsigned int, and float to double
- numeric conversions -> other integral/floating point conversions that aren't promotions
- qualification conversions - add/remove const or volatile
- value transformations -> change value category of an expr
- pointer conversions -> std::nullptr to pointer types, or pointer types to other pointer types

Type conversion can fail
- if compiler can't find an acceptable conversion, compile error
- narrowing conversions disallowed when using brace-initialization