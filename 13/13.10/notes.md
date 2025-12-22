Passing structs (by reference)
- passing entire struct object w/one param

Passing temporary structs
- in cases we only use a variable once
- create temporary object to pass into the function
- syntax: Foo {a, b, ...}
- tells compiler to create object w/provided initializer
- can also go withou the type, and just the list of values
    - compiler is smart enough
    - this is considered an implicit conversion
- note: temp objects are created and initialized at point of defn, and are destroyed at the end of the full expression in which they are created
- evaluation of a temp obj is an rvalue expression

Returning structs
- if we want to return multiple values this is great

Deducing return type
- in cases the function has an explicit return type, we can omit type in return statement
- considered to be implicit conversion

Point3d getZeroPoint()
{
    return {0.0, 0.0, 0.0};
}

