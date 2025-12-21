- Type conversion is done only when resolving function overloads, not when performing template argument deduction
    - keeps things simple
    - create function templates for cases where we want to ensure that two or more params have the same type

Use static_cast to convert args to matching types

Provide an explicit type template arg
- angle bracket ting
- compiler won't use template argument deduction, and will instantiate the function and type convert any mismatched args

Func temps w/mult temp type params
- use multiple template type params
- template <typename T, typename U>
- use auto for return type if return type could be multiple (so we don't "anchor" to T or U, which may have unexpected results when converting)
    - in the case a forward declaration is needed (compiler must know types, so auto won't fly, use std::common_type_t<T, U> trailing return type)

Abbreviated function templates
- when auto is used as a param type in a normal func, compiler will convert the func into a func template w/each auto param becoming an indepedent type param

auto max(auto x, auto y)
// becomes
template <typename T, typename U>
auto max(T x, U y)

Function templates may be overloaded
- w/different typenames, same typenames
- compiler prefers whichever function template is more restrictive/specialized
- ex. add<T>(T, T) is more preferred than add<T, U>(T, U)
