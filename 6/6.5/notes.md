Comma operator
- x, y -> evaluate x then y, returns value of y
- evaluate multiple expressions wherever a single expression is allowed
- has lowest precedence of all operators, even lower than assignment

z = (a, b); // evaluate (a, b) first to get result of b, then assign that value to variable z.
z = a, b; // evaluates as "(z = a), b", so z gets assigned the value of a, and b is evaluated and discarded.

- makes comma oeprator somewhat dangerous to use
- in almost every case, a statement written with the comma opertor would be better written as separate statements

Comma as a seperator
- Cases that don't invoke comma operator

void foo(int x, int y) // Separator comma used to separate parameters in function definition
{
    add(x, y); // Separator comma used to separate arguments in function call
    constexpr int z{ 3 }, w{ 5 }; // Separator comma used to separate multiple variables being defined on the same line (don't do this)
}