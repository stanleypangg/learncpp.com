Member selection for structs and references to structs
- operator. is good

Member selection for pointer to structs
- can't be used on a pointer to a struct

#include <iostream>

struct Employee
{
    int id{};
    int age{};
    double wage{};
};

int main()
{
    Employee joe{ 1, 34, 65000.0 };

    ++joe.age;
    joe.wage = 68000.0;

    Employee* ptr{ &joe };
    std::cout << ptr.id << '\n'; // Compile error: can't use operator. with pointers

    return 0;
}

- we need to first deference pointer, then can use operator.
- have to parenthesize derefernce operation so it takes precedence over member selection operation
- cleaner syntax, C++ offers member selection from pointer operator (aka arrow operator)
    - Employee* ptr{&joe};
    - ptr->id;

Chaining operator->
- if a member is a pointer
- can chain

Mixing pointers and non-pointer to members
- member selection operator is always applied ot the currentl selected varialbe
- operator-> and operator. evalute in left to right order