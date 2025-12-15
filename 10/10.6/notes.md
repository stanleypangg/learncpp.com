Type casting operators
- tell compiler to perform type conversion
- type of explicit type conversions

Type casting
- static_cast -> compile-time type conversions between related types, safe
- dynamic_cast -> runtime type conversions on pointers or references in a polymorphic hierarchy, safe
- const_cast -> adds or remove const, safe only for adding const
- reinterpret_cast -> reinterprets bit-evel representation of one type as if it were another type, not safe
- C-style casts -> some combination of static_cast, const_cast, or reinterpret_cast, not safe

C-style cast
- done via operator()
- (type)value
- C++ also provides alt form of C-style cast known as function-style cast, resembles a function call
- type(value)
- should be avoided
- appears to be single cast, but can perform a variety of diff conversions depending on how its used
    - can include, static const and reinterpret
    - not clear what cast(s) will be performed
- difficult to identify / read
- in contrast, named casts are easy to spoit and search for
- C-style attempts to perform the following C++ casts in order
    - const
    - static
    - static then const
    - reinterpret
    - reinterpret then const
- there is one thing you can do w/C-style cast that you can't w/C++ casts -> C-style can convert a derived object to a base class that is inacessible call

static_cast should be used to cast most values
- static_cast<type>()
- compile-time type checking
- less powerful than C-style cast, will prevent certain kinds of dangeorus conversions
- uses direct initialization

Using static_cast to make narrowing conversions explicit
- to make an implicit conversion explicit
- tell compiler to fuck off

Casting vs initializing a temp object
- static_cast<int>(x) returns temp int object direct-initialized w/x
- int{x}, creates temp int object direct-list-initialized w/x
- we should avoid int(x) -> C-style cast, return temp int direct-initialized w/value of x, but also has other downsides mentioned in C-style cast section
- at least 3 notable differences btwn static_cast and direct-list-initialized temporary
    - int{x} uses list initialization, which disallows narrowing conversion -> have to mindful of architecture limitations where some conversions are narrowing and some aren't
    - static_cast makes it clearer we are intending to performa  conversion
    - direct-list-initialization of a temp only allows single-word type naems due to a weird syntax quirk
        - simple type specifiers
        - type{value} is a direct-list-initialization of a temp object of type
            - not lack of identifier