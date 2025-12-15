Constexpr if statements C++17
- requires conditional to be constant expr
- favor constexpr if statements over non-constexpr if statements when the conditional is a const expr

Modern compilers and if statements w/constexpr conditional C++17
- for optimization purposes, modern compoilers generally treat non-constexpr if-statements that have constexpr conditions as if they were constexpr-if-statements 
- however they are not required to