Data members are not initialized by default
- like normal variables

What is an aggregate
- in general programming, an aggregate data type is any type that can contain multiple data members
- in C++, an aggregate is either a C-style array or a class type that has
    - no user-declared constructors
    - no private or protected non-static data members
    - no virtual functions
- std::array is also an aggregate
- key: structs w/only data members are aggregates

Aggregate initialization of a struct
- aggragates use a form of initialization called aggreagte initialization
    - allows direct initialization of the members of aggreagtes
    - provide an initializer list -> braced list of csv
    - does memberwise initialization, members are initialized in order of declarations

Missing initializers in an initializer list
- each number w/o an explicit initializer is initialized as follows
    - if the member has a default member initializer, that is used
    - o/w, copy-initialized from an empty initializer list -> most casees value-initialization (on class types, the default constructor)

Overloading operator<< to print a struct
- yep

Const structs
- variables of struct type can be const or constexpr
    - thus must be initialized

Designated initializers C++20
- initialization from a list of values is in order
- what if order is messed up (i.e. adding a new member)
    - shifted, or compile error
- designated initializer allow you to explicitly define values map to which members
- syntax
    - Foo f1{.a{1}, .b{2}, .c{3}};
- documentation and helps not mix up order
- can also clutter up intitializer list
- not best practice, should just add new members to end of definition list

Assignment w/initializer list
- can do same thing, with operator=, and for values you don't watch to change, just use operator. to assign them to their existing value

Employee joe{1, 2, 3};
joe = {joe.id, 3, 4};

Assignment w/designated initializer
- same thing, but use operator= instead of list initializre
- joe = {.id = joe.id, .age = 20, .wage = 20000.0};

Initilializing a struct w/another struct of the same type
- Foo foo{1, 2, 3};
- Foo x = foo;
- Foo y(foo);
- Foo z{foo};
- commonly used when initializing struct w/return value of a function that returns a strcut w/same type