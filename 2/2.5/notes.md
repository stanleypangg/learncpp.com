Objects are created and initialized no earlier than their point of definition, and are
destroyed no earlier than the end of the set of curly braces it was defined within
- These are guarantees

Local variables are created in order of execution
- function parameters created when function is executed
- variables within a body are created and initialized at the time of creation

Local variables are destroyed in opposite order of creation at end of the set of curly braces it was defined

int add(int x, int y) {
    int z{x + y}

    return z;
} // Destroyed in order, z, y, x

An object's lifetime is defined to be the time between its creation and destruction
- Lifetime spans during runtime, and is therefore a runtime property

Any use of an object after its been destroyed results in unexpected behaviour

Local scope
- in scope
- out of scope
- identifier of a local variable has local scope

Out of scope
- identifier that cannot be accessed within the scope

Going out of scope
- typically applies to objects

Lifetime vs scope
- lifetime restricts the memory, run-time property
- scope restricts the identifier, compile-time property

Best practice is to intialize variable right as close as to where it is first used
- Communicates intended purpose
- intended initialization value might not be available

Variables are needed in a function when
- caller will pass a value for the variable as an argument
- use a local variable otherwise

Temporary Objects
- aka anonymous object
- unnamed object to temporarily hold a value that is needed for a short amount of time

#include <iostream>

int getValueFromUser()
{
 	std::cout << "Enter an integer: ";
	int input{};
	std::cin >> input;

	return input; // return the value of input back to the caller
}

int main()
{
	std::cout << getValueFromUser() << '\n'; // where does the returned value get stored?

	return 0;
}

// the return of getValuefromUser is not input variable itself (as it's lifetime ends), it is a copy of its value being returned, caller receives a copy
// this object that's a copy of the return value is a temporary object
temporary objects are returned

key insight
- return by value returns a temporary object

- temporary objects also have no scope
- temporary objects are destroyed at the end of the full expression in which they are created
- temporary objects are always destroyed before their next statement executes

In modern C++(17), compiler has many tricks to avoid generating temporary objects, where it previously needed to
- Modern C++, instead of creating temporary objects on value return, directly initializes in the target variable
