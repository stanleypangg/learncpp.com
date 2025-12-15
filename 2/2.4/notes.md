Value of each function arguments are copy initialized into their corresponding parameters
- This is called pass by value
- Parameters that utilize pass by value are called value parameters

Unreferenced parameters are parameters not used in the body of the function
- compiler will probably give warning
- why? sometimes changes to code later, easier to leave unreferenced param instead of removing
  from all, sometimes even impossible.

In a function definition, parameter name is optional

void someting(int) {} // this is legal

Google C++ style code says to comment it

void something(int /*count*/) {}

Best practice
- when a parameter is unreferenced in a function header, omit its name (optionally put a comment)

