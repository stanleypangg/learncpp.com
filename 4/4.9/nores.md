Boolean
- bool = true or false
- logical NOT operator -> !
- stored as integral values: true -> 1, false -> 0

Printing boolean values
- prints their integral value

std::cout << std::boolalpba -> print them as true/false instead
std::cout << std::noboolalpha to turn it back off

Integer to boolean conversion
- can initialize integeral literals 0 and 1 to initialize bool
- in uniform initialization, other intenger literals cause compilation errors
- in any other context, integer 0 is converted to false, any other integer is converted to true

Inputting boolean values
- by default, std::cin only accepts numeric input for boolean values
- 0 is false, 1 is true, any other is true and causes std::cin to enter failure mode
- any non-numeric is interpreted as false and will cause std::cin to enter failure mode
- to allow std::cin to accept words false and true as inputs, you must first input to std::boolalpha
    - however, numeric values will no longer be accepted (evaluate to false and cause std::cin to enter failure mode)