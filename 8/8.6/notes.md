Fallthrough
- when a switch expr matches a case label/default label, exeuction begins at first statement following the matching label
- execution continues sequentially until
    - end of switch block is reached
    - another control flow statement causes switch block to exit
    - something else interrupts normal flow of program
- note that another case label is not one of the terminating conditions, thus w/obreak or return ,execution will overflow into subsequent cases
- this is called fallthrough

[[fallthrough]] attribute
- commenting intentional fallthrough
- attributes are a modern C++ feature that allows programmer to provide compiler w/additional data about the code
- [[fallthrough]] modifies a null statement to indicate that fallthrough is intentional and no warnings should be triggered

Sequential case labels
- can use logical OR to combine multiple tests into a single statement
- suffers from reevaluation
- can do smth similar with multiple case labels in sequence
- this is not considered fallthrough behaviour since we make these case labels stack on one other -> share same set of statements -> [[fallthrough]] is not needed

Labels do not define a new scope
- no implicit blocks are created

Variable declaration/initialization
- can declare/define (but not initialize) vars inside a switch beofre and after case labels
- initialization is disallowed in any except last case (b/c switch could jump over the initializer if there is a subseq case defined)
- if a case needs to define and/or initialize a new variable, best practice is to do so inside an explicit block underneath the case statement

