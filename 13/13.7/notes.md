Structs
- program-defined type

struct Employee
{
    int id{};
    int age{};
    double wage{};
};

- variables part of the struct are called data members (or member variables)
- member is a var, func or type that belnogs to a struct or class

Defining struct objects
- ex. Employee joe{};

Accessing members
- member selection operator (operator.)
- ex. joe.age
- ex. joe.wage = 1.0;
- provides good organization