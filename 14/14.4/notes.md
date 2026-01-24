- can have const class objects and const member functions
- disallows modifying data members
    - includes modifying directly or calling member functions that modify the value

Const objects may not call non-const member funtions
- even if member function does not modify a member value, calls to non-const member functions by a const function still results in a const violation

Const member functions
- const member function guarantees it will not modify the obj or call any non-const member functions (b/c they may modify the object)
- constructors may not be made const
- for member functions defined outside of class defn, const keyword must be used on both function declaration in class defn and on the func defn outside the class defn

#include <iostream>

struct Date
{
    int year {};
    int month {};
    int day {};

    void print() const // now a const member function
    {
        std::cout << year << '/' << month << '/' << day;
    }
};

int main()
{
    const Date today { 2020, 10, 14 }; // const

    today.print();  // ok: const object can call const member function

    return 0;
}

Const member func may be called on non-const objs
- if a member func does not modify state of obj, it should be made const so it can be called on both const and non-const objs
- be wary of later removal braking code that calls member func on a const obj

Const objects via pass by const reference
- affects ability to call non-const member functions

#include <iostream>

struct Date
{
    int year {};
    int month {};
    int day {};

    void print() // non-const
    {
        std::cout << year << '/' << month << '/' << day;
    }
};

void doSomething(const Date& date)
{
    date.print();
}

int main()
{
    Date today { 2020, 10, 14 }; // non-const
    today.print();

    doSomething(today);

    return 0;
}

- this leads to compile error

Member function const and non-const overloading
- possible to overload a member function to have a const and non-const version of the same function
- works since const qualifier is condiered part of function's signautre