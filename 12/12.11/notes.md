Changing what a pointer param points at
- since pointer arg copies into pointer param, changing the param in the function does not affect the original pointer
- i mean yeah
- what if we want to allow a function to change what a pointer arg points to

Pass by address by reference

#include <iostream>

void nullify(int*& refptr) // refptr is now a reference to a pointer
{
    refptr = nullptr; // Make the function parameter a null pointer
}

int main()
{
    int x{ 5 };
    int* ptr{ &x }; // ptr points to x

    std::cout << "ptr is " << (ptr ? "non-null\n" : "null\n");

    nullify(ptr);

    std::cout << "ptr is " << (ptr ? "non-null\n" : "null\n");
    return 0;
}

- make the function param an int* reference -> int*&
- passing in the pointer arg thus does not copy into the param, but rather the param binds to our pointer arg
- if you do it backwards, i.e. int&*, compiler will error, b/c you can't have a pointer to a reference, as references aren't objects

Why using 0 or NULL is not longer preferred
- literal 0 can be interpreted as either an integral literal or null pointer literal -> ambiguous, in some cases compiler can assume to use the one we don't want
    - when passing 0 as a param, compiler prefers func(int) over func(int*)
    - bad for overloaded
- NULL is not defined by language standard, it can be 0, 0L, ((void*)0), or something else entirely
    - bad for passing into overloaded functions
    - can match a diff function depending on the implementation
- using nullptr removes ambiguity, since it will only match a pointer type

std::nullptr_t
- nullptr is type std::nullptr_t <cstddef>
- can only hold one value which is nullptr
- in the case we only want to take nullptr literal args, use param type std::nullptr_t in ur functions
- however, due to function overloaded matching on types and not values, a ptr that isn't std::nullptr_t, will match a poiter type instead of std::nullptr_t
    - ex. int* ptr{nullptr} will match int*, not std::nullptr_t

There is only pass by value
- references normally implemented by pointers
- pass by address is implemented by pass by value
- thus everything is rly just pass by value