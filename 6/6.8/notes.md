Logical operators
- !, &&, ||
- logical NOT has very high level of precedence -> parenthesize

Short circuit evaluation
- logical AND, if left operand is false, return false immediately
- logical OR, if left opreand is true, return true immediately
- this is called a short circuit evaluation
- skips evaluation of right operand -> could skip side effects if they are used

if (x == 1 && ++y == 2)
    // do something

Mixing ANDs and ORs
- logical AND has higher precedence than logical OR
- as a result, parenthesize properly!

De Morgan's laws
!(x && y) is equivalent to !x || !y
!(x || y) is equivalent to !x && !y

Where's logical exclusive or (XOR) operator
- C++ doesn't provide an explicit logical XOR operator
- however, operator!= produces same result when given bool operands

if (a != b != c) ... // a XOR b XOR c, assuming a, b, and c are bool

- if operands are not bool, this won't work
- static_cast<bool> if need to work with non-bool operands
- !!a != !!b != !!c also works
- first time does implciti conversion the bool and inverts it, second time inverts it back

Alternative operator representations
- && -> and
- || -> or
- ! -> not

Q1
a) (true && true) || false
=> true || false
=> true

b) (false && true) || true =>
false || true =>
true

c) (false && true) || false || true =>
false || false || true =>
false || true =>
true

d) (5 > 6 || 4 > 3) && (7 > 8) =>
(false || 4 > 3) && (7 > 8) =>
(false || true) && (7 > 8) =>
true && (7 > 8) =>
true && false =>
false

e) !(7 > 6 || 3 > 4) =>
!(true || 3 > 4) =>
!true =>
false