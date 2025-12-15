Global varialbes
- by convention, declared at top of file
- those defined in global namespace have global namespace scope (commonly called global scope, informally file scope)
- visible from point of declaration to end of file
- can be defined inside a user-defined namespace
- prefer defining global variables inside a namespace rather than in the global namespace

Global variables have static duration
- created before program starts (before main() begins execution) and destroyed when it ends -> this is called static duration
- vars w/static duration are sometimes called static variables

Naming global variables
- by convention, some prefix global varialbe identifiers with 'g' or 'g_'
    - avoid naming collisions, prevent inadverent name shadowing, indicaate that prefixed variables persist beyond scope of func, any changes made will persist
- Global vars within user-defined namespace often omit the prefix (since ew can infer that a var is global when we see a prepended namespace name), but it doesn't hurt

Global var initialization
- unlike local vars which are uninitialized by default, vars with static duration are zero-initialized by default

Constant global vars
- global vars can be constant, just like all constants, must be initialized