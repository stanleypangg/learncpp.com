Type deduction drops references
- recall: auto drops const/constexpr, have to explicitly add it back
- references also dropped by type deduction
- can reapply at point of definition

Top-level and low-level const
- top-level const is a const qualifier that applies to an object itself
    - can't modify the object
    - ex. const int
    - int* const ptr
- low-level applies to the referant/pointee 
    - can modify the pointer
    - can't modify referant/pointee
    - ex. const int* ptr
    - const int& ref
- reference to a const value is always a low-level const
- type deduction only drops top-level consts, not low-level

Type deduction and const references
- if initializer is a reference to const, reference is dropped first (then reapplied if applicable), and then any top-level const is dropped from the result

#include <string>

const std::string& getConstRef(); // some function that returns a reference to const

int main()
{
    auto ref1{ getConstRef() }; // std::string (reference dropped, then top-level const dropped from result)

    return 0;
}

- ex. const std::string& -> const std::string -> std::string

- key: dropping the reference turned the low-level const into a high-level const, beware!!!

#include <string>

const std::string& getConstRef(); // some function that returns a const reference

int main()
{
    auto ref1{ getConstRef() };        // std::string (reference and top-level const dropped)
    const auto ref2{ getConstRef() };  // const std::string (reference dropped, const dropped, const reapplied)

    auto& ref3{ getConstRef() };       // const std::string& (reference dropped and reapplied, low-level const not dropped)
    const auto& ref4{ getConstRef() }; // const std::string& (reference dropped and reapplied, low-level const not dropped)

    return 0;
}

- ref1 -> const std::string& -> const std::string -> std::string
- ref2 -> const std::string& -> const std::string -> std::string -> const std::string
- ref3 -> const std::string& -> const std::string -> const std::string&
- ref4 -> const std::string& -> const std::string -> const std::string&

- reapplying const in ref4 is redundant
- note ref3 and ref4 have same type due to these "dropping" rules
- best to reapply const qualifier in this case for explicitvity

What about constexpr references?
- Constexpr is not a type, so not deduced by auto
- reminder: const int& is a low-level const, i.e. does not apply to the reference, but the referant
- when we want a constexpr reference to const
    - constexpr const int&

Type deduction and pointers
- type deduction does not drop pointers
- can also use asterick in w/pointer type deduction (auto*) for explicitivity
- due to differing semantics
    - when evaluating references, the referant is being evaluated
    - when evaluting pointers, we are evaluating the pointer, not the pointee

auto vs auto*
- when we use auto w/pointer type initializer type deduced for auto includes pointer
- when we use auto*, its not included, the pointer is reapplied after type is deduced
- in pracitce, mostly same thing
- in practice, some differences
    - auto* must resolve to a pointer initializer or compiler error
    - different behaviours where const is added

Type deduction and const pointers
- const auto or auto const -> type deduce on pointer (order does not matter)
- const auto* and auto* const are different
- const auto* -> pointer to const
- auto* const -> const pointer
- best practice: if you want a const pointer, pointer to const or const pointer to const, reapply const qualifier(s) even when not strictly necessary