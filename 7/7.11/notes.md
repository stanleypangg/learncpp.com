Static local vars
- recall local vars have automatic duration by default
- apply static to local variable -> local varialbe will remember its value across function calls
- static local variables are only initialized the first time the code is executed, not on subsequent calls
- common to use s_ prefix forstatic local vars

ID generation
- common use case

int generateID()
{
    static int s_itemID{ 0 };
    return s_itemID++; // makes copy of s_itemID, increments the real s_itemID, then returns the value in the copy
}

- generate unique IDs

Static local constants
- static local vars can be const/constexpr
- one good use: function needs to use a const value, but creating/initializing the object is expensive
- static local vars are best used to avoid expensive local object initialization everytime a function is called

Don't use static local vars to alter flow
- makes code harder to understand
- users may assume a function has predictable behaviour w/o looking at implementation
- introduces an internal state that cannot be reset from the outside (not really but ykwim)

Q1. on global variable, makes it have internal linkage (cannot be exported to other functions), on local variables, give them static duration (variable will be created once and will not be destroyed until the end of the program), their values are remembered across function calls, and they are not destroyed and initialized again