Pass by const lvalue reference
- make param a const lvalue reference type
- const type& arg
- same benefit as pass by non-const reference while also guaranteeing function cannot modify value being referenced
- favour pass by const reference over pass by non-const reference unless you need to modify the value of an arg

Passing args of diff type to const lvalue ref param
- temp object created with referenced type, and conversion will be made to arg to initialize
- defeats the purpose of pass by refernece though, as copy is created
- ensure type of arg matches type of param or it'll result in an unexpected conversion

Mixing pass by value and pass by ref
- yes

When to pass by value vs pass by ref
- value: for inexpensive fundamental and enumerated type copies
- ref: class types are expensive to copy

Cost of pass by value vs pass by ref
- not all class types need to be passed by ref (ex. std::string_view)
- consider cost of initializing the function param
    - pass by value -> initializing makes copy
    - cost of copying an object is proportional to
        - size of obj
        - setup costs
    - binding a ref to an obj is always fast (about same speed as copying a fundamental type)
- consider cost of using function param
    - compiler may be able to optimize by placing a ref or copy of a passed by value arg into a CPU register rather than into RAM
    - each time a value param is used, program can directly access storage (CPU or RAM)
    - when ref param is used, extra step, access storage allocated to ref (CPU or RAM), then the storage location of the referenced object (in RAM)
- compiler can sometimes optimize code that uses pass by value better than by reference
    - compiler has to be conservative when there is chance of aliasing 
- for obj cheap to copy -> cost of copying similar to cost of binding + accessing is faster + better compiler optimizatoin
- for obj expensive to copy -> copy dominates other performace considerations
- "cheap to copy" depends on arch
- also hard to know if class type has any setups, best to assume most std lib do
- rule of thumb: object of type T is cheap to copy if sizeof(T) <= 2 * sizeof(void*) and has no additional setup costs

Prefer std::string_view over const std::string& in most cases
- std::string_view is better b/c it can handle a wider range of arg types efficiently
- also allows claler to pass in a substring w/o having to copy that substring into its own string first
- some cases where using const std::string& is more appropriate
    - C++14 or older as std::string_view is unavailable
    - func needs to call some other func that takes a C-style string or std::string param
        - std::string_view is not guaranteed to be null-treminated, and does not efficiently convert back to a std::string

Why std::string_view params more efficient than const std::string&
- std::string arg, inexpesive conversion to std::string_view, inexpensive reference bind
- std::string_view, inexpensive copy to std::string_view, expensive explicit conversion from const std::string& (compiler refuses to implcit convert)
- C-style string/literal, inexpensive conversion to std::string_view, expensive conversion from const std::string&

- const std::string& only handles std::string inexpensively
- also consider of ref types within func -> extra step to get to referant
- std::string_view also handles substrings well