Relational operators
- compare two values
- >, <, >=, <=, ==, !=
- by default, conditions in an if statement or conditional poerator evaluate as Boolean values

Comparison of calculated floating point values can be problematic
- due to rounding errors, can throw off relational operators

Floating point less-than/greater-than
- mostly produce reliable ansers
- however if operands are almost identical, should be considered unreliable
- if conseq of getting wrong answer when operands are similar is acceptable, then using operators can be acceptable

Floating point equality and inequality
- much more problematic
- smallest rounding error will throw them off
- generally avoid
- one exception: safe to compare a floating point literal w/variable of same type that has been initialized w/a literal of same type (as long as num of sig digs don't exceed max precision for that type)
    - ok to compare literals as long as they dont' exceed max precision
    - mostly unsafe for comparing floating point literals of diff types, ex. 9.8 and 9.8f

Comparing floating point numbers
- how to reasonably compare two floating point operands to see if they are equal?
- look to see if they are almost the same "close enough is traditionally called epsilon
- we need to have a good choice of epsilon, that is not too big or too small

#include <algorithm> // for std::max
#include <cmath>     // for std::abs

// Return true if the difference between a and b is within epsilon percent of the larger of a and b
bool approximatelyEqualRel(double a, double b, double relEpsilon)
{
	return (std::abs(a - b) <= (std::max(std::abs(a), std::abs(b)) * relEpsilon));
}

- works for most cases, but not perfect esp if numbers approach zero