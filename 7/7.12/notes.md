Scope
- where the identifier can be accessed within source code
- block (local) scope -> from point of declaration until end of the block
    - local var, function param, program-defined type defn declared inside a block
- global scope -> from point of declaration until end of file
    - global var, functions, program-defined type defn inside namespace/global scope

Duration
- when a variable is created and destroyed
- automatic duration -> created at point of defn, destroyed when block they are part of is exited
    - local var, function param
- static duration -> created when program begins and destroyed when program ends
    - global var, static local var
- dynamic duration -> created and destroyed by programmer request
    - dyanmically allocated vars

Linkage
- whether a declaration of a same identifier in a diff scope refers to the same entity
- no linkage -> another declaration of same identifier refers to unique entity
    - local var, program-defined type defn declared inside a block
- internal linkage -> declaration of same identifier within same translation unit refers to same object or function
    - static global vars, static functions, const global variables, unnamed namespaces and anything defined within them
- external linkage -> declaration of same identifier within diff translation units refer to same obj/function
    - non-static functions, non-global vars, extern const global vars, inline const global vars, namespaces
    - will generally caues duplicate defn linker error if defns are compiled more than one .cpp file (some exceptions)
    - functions have external linkage by default

Variable scope, duration, and linkage summary

Because variables have scope, duration, and linkage, let’s summarize in a chart:

Type	Example	Scope	Duration	Linkage	Notes
Local variable	int x;	Block	Automatic	None	
Static local variable	static int s_x;	Block	Static	None	
Dynamic local variable	int* x { new int{} };	Block	Dynamic	None	
Function parameter	void foo(int x)	Block	Automatic	None	
Internal non-const global variable	static int g_x;	Global	Static	Internal	Initialized or uninitialized
External non-const global variable	int g_x;	Global	Static	External	Initialized or uninitialized
Inline non-const global variable (C++17)	inline int g_x;	Global	Static	External	Initialized or uninitialized
Internal constant global variable	constexpr int g_x { 1 };	Global	Static	Internal	Must be initialized
External constant global variable	extern const int g_x { 1 };	Global	Static	External	Must be initialized
Inline constant global variable (C++17)	inline constexpr int g_x { 1 };	Global	Static	External	Must be initialized

Forward declaration summary

You can use a forward declaration to access a function or variable in another file. The scope of the declared variable is as per usual (global scope for globals, block scope for locals).

Type	Example	Notes
Function forward declaration	void foo(int x);	Prototype only, no function body
Non-constant variable forward declaration	extern int g_x;	Must be uninitialized
Const variable forward declaration	extern const int g_x;	Must be uninitialized
Constexpr variable forward declaration	extern constexpr int g_x;	Not allowed, constexpr cannot be forward declared

Storage class specifiers
- static and extern are called storage class specifiers
- set storage duration and linkage of identifier


Specifier	Meaning	Note
extern	static (or thread_local) storage duration and external linkage	
static	static (or thread_local) storage duration and internal linkage	
thread_local	thread storage duration	
mutable	object allowed to be modified even if containing class is const	
auto	automatic storage duration	Deprecated in C++11
register	automatic storage duration and hint to the compiler to place in a register	Deprecated in C++17