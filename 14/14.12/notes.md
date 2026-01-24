Calling constructor in body function creates a temp object
- thats all it does
- in a constructor's func body, calling another constructor does not initialize other values!
    - deceptive
    - compilation error or direct initialize a temp obj

Delegating constructors
- constructors are allowed to delegate initialization to another constructor of the same class
- process is sometimes called constructor chaining
- such constructors are called delegating constructors
- to make one constructor delegate inititialization to another contructor, call the constructor in the member initializer list
- downside: duplication of initialization values, ex. default bc
- note: a delegating aconstructor can't do any member initiailization itself
- possible to have delegtation to another delegation
    - possible to infinitely loop
- best to ensure all constructors resolve to a non-delegating constructor

Use default member initializers to reduce constructors

Tradeoff
- delegating constructors and default args reduce constrcutor redundancy, but duplicates initialization values
- which is better is argued
- fewer constructors is better (opinion)
- we can define a named constant for an initialization value and use that wherever 
    - constexpr global var works, but, static constexpr member is 
    - downside: complexity

