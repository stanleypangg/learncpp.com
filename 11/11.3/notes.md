Overload resolution
- process of compiler matching function calls to a specific overloaded function
- cases where type of func args are type of func params match exactly, usually straightforward
- in cases where arg types dont exactly match parm types in any of the overloaded funcs, what happens?

Resolving overloaded function calls
- compiler goes through steps, at each step, compilers applies a bunch of diff type conversion to the args in the func call
- for each conversion applied, compiler checks if any of the overloaded functoins are now a match
- after all type conversion done, 3 possible outcomes
    - no matching found, compiler error
    - single matching found -> best match, matching process now done, no subsequent steps executed
    - more than one matching found -> compiler issues ambiguous match compile error

Argument matching sequence
1. compiler tries to find exact match, two phases
    - first compiler will see if there is an overloaded func wehre they type of args in the func call exactly match type of params
    - compiler will apply # of trivial conversions to the args in the func calls
        - these trival conversions are a set of specific conversion rules that will modify types (w/o modifying value)
            - lvalue to rvalue
            - qualification conversions
            - non-reference to reference
        - matches made via trivial conversions are considered exact matches
            - i.e. multiple exact matches result in ambiguous match
2. if no exact match found, compilre tires to find a match by numeric promotion to the args
3. if no match found w/numeric promotion, compiler tries applying numeric conversions
4. if not match found w/numeric conversion, compiler tries to match through any user-defined conversions
5. if no match found w/user-defined conversions, compiler tries to match any functions that uses ellipses'
6. if none matched, compiler gives up -> matching function

Ambiguous matches
- w/non-overloaded func's, each call will either resolve to a func, or no match (compile error)
- w/overloaded, third possible outcome -> ambiguous match
    - compiler finds tw or more func that can be made to match in the same step
    - when this happens, compiler stops matching and issue a compiler error

Resolving ambiguous matches
- ambiguous matches are compile-time error
- few ways to resolve
    - define new overloaded func that takes params of exactly the type you are trying to call the func w/
    - explicitly cast the ambiguous args to match the type of func you want to call
    - if arg is a literal, use literal suffix to ensure it is interpreted as the correct type

Matching for funcs w/multiple args
- if there are multiple args, compiler applies rules to each arg in turn
- func chosen is the one which each arg matches at least as well as the other funcs, w/ at least one arg matchine better than all the other funcs
    - thus, it must be the best match
- if no func is found, call is considered ambiguous