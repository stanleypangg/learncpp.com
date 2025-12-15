Usual arithmetic conversions
- set of rules of operator conversions
- matching type produced as result of usual arithmetic conversion rules is called the comon type

Operators that require operands of same type
- binary arithmetic
- binary relational
- binary bitwise arithmetic (not shift)
- conditional operator (except condition, which is expected to be bool)

Usual arithmetic conversion rules
- compiler has ranked list of types
    long double, 
    double, 
    float, 
    long long, 
    long, 
    int
1. if one operand is integral and other is floating, integral operands is converted to type of floating point operand (no integral promotion) -> otherwise, any integral operands are numerically promoted
2. after promotion, if one operand is signed and other unsigned, special rules apply, otherwise, operand will lower rank is converted to type of operand w/higher rank
    - special matching rules for integral operands w/diff signs
    - if rank of unsigned operand is greater than or equal to rank of signed operand, signed -> unsigned
    - if type of signed can represent all values of unsigned, unsigned -> signed
    - otherwise, both operands are converted to corresponding unsigned type of signed operand

Some examples
- <typeinfo>, typeid()
- returns type of expression

Signed and unsigned issues
- mixing puts at risk of unexpected results, compiler won't even warn

std::common_type and std::common_type_t
- std::common_type and useful type alias sdt::common_type_t (both in <type_traits>) return sthe commmon type (type that both will be implicitly converted before performing an arithmetic operation)
- ex. std::common_type<int, double> is type double