Constexpr/consteval can use local non-const variables

They can use function params and local vars as args in constexpr function calls
- as lnog as they are known at compile-time

Constexpr functino can call a non-constexpr function
- non-constexpr func may not be called when a constexpr function is evaluating in a constant context
- but we can in a "runtime" context
    - result: compile error if this case is used in a constant context
    - compiler not required to generate errors or warnings for such cases
- best to avoid this
- if constexpr func requires diff behaviour for constant and non-constant contexts, conditionalize with if (std::is_constant_evaluated())
- always test constexpr functions in a constant context

When should i constexpr a function
- if it can be evaluated as part of a required constant expressions, should be made constexpr
- pure function
    - always returns same return result when given same args
    - no side effect
- pure functions should generally be made constexpr
- not all constexpr functions need to be pure

Why not constexpr every function?
- singals func can be used in a constant expression
- part of interface of a function -> callable by other constexpr functions or used in contexts that require constant expressions -> remove later will break such code
- harder to debug since you can't breakpoint or step through them in a debugger

Why constexpr a function when its not actually evaluated at compile-time?
- little downside to using constexpr, and may help compiler optimize program to be smaller and faster
- b/c you're not calling it in a compile-time context rn doesn't mean you won't in the future
- repitition helps ingrain best practices