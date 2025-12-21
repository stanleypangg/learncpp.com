Non-type template params
- template param w/fixed type as a placeholder for a constexpr value passed in as a template arg
- can be any of the following
    - integral
    - enumeration
    - std::nullptr_t
    - floating point type (C++20)
    - pointer or reference to an object
    - pointer or reference to a function
    - pointer or reference to a member func
    - a literal class type (C++20)
- ex. std::bitset<8>

Defining

template <int N>
void print()
{
    std::cout << N << '\n;'
}

- N is the conventional naming for an int non-type temp param

Useful for?
- as of C++20, func params can't be constexpr
- used primarily to pass constexpr values to functions so they can be used in contexts that require a constant expr
    - ex. catching a bug in compile time with asert
- not a great way to circumvent the restriction that function params can't be constexpr

Implicit conversions for non-type template args
- only certain types of constexpr conversions allowed
- integral promoitions
- integral conversions
- user-defined conversions
- Lvalue to rvalue conversions
- algorithm for matching func template calls to func template defns is not as sophisticated as normal func

Type deduction for non-type template params using auto (C++17)
- auto to have compiler deduce non-type template param