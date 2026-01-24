User-defined conversions
- C++ std has no rules for compiler how to convert values to or from a program-defined type
- compiler looks for user-defnied conversions instead

Converting constructors
- a constructor can be used to perform an implicit conversion
    - called a converting constructor
- ex. 

#include <iostream>

class Foo
{
private:
    int m_x{};
public:
    Foo(int x)
        : m_x{ x }
    {
    }

    int getX() const { return m_x; }
};

void printFoo(Foo f) // has a Foo parameter
{
    std::cout << f.getX();
}

int main()
{
    printFoo(5); // f is copy initialized using Foot(int) constructor

    return 0;
}

Only one user-defined converrsion may be applied

#include <iostream>
#include <string>
#include <string_view>

class Employee
{
private:
    std::string m_name{};

public:
    Employee(std::string_view name)
        : m_name{ name }
    {
    }

    const std::string& getName() const { return m_name; }
};

void printEmployee(Employee e) // has an Employee parameter
{
    std::cout << e.getName();
}

int main()
{
    printEmployee("Joe"); // we're supplying an string literal argument

    return 0;
}

- this case does not compile
- "Joe" is a c-style string literal
    - const char* converts to std::string_view (user-defined conversion)
- then we need to convert std::string_view to Employee 
- compile error!
- workaround
    - use a std::string_view literal
    - or explicitly construct an Employee rather than implicitly creating one

- be wary of unexpected implicit conversions via converting construcors

explicit keyword
- ex. explicit Foo()
- making a constructor explicit
    - cannot be used to do copy initialization or copy list initialization
    - cannot be used to do implicit conversions (due to the above point)

Explicit constructors can be used for direct and direct list initialization
- another reason why direct is awesome
- workaround to no implicit conversions
    - calll constructor yourself w/direct
    - static_cast, since static_cast returns a direct-initialized obj

Return by value and explicit constructors
- if return value does not match return type, implicit conversion is not permissible
    - error!


Best practices
- make any constructor that accepts a single arg explicit by default
    - includes constructors w/multiple params where most or all have default values
    - disallows compiler from using that constructor for implicit conversions
- copy and move constructors should not be made explicit
- typically not made explicit
    - default constructors
    - constructors that accept multiple args
- when it is ok to not have explicit on single arg constructors
    - semantic equivalence 
    - low cost
- if such a conversion is desired, use an explicit definition w/direct list initialization