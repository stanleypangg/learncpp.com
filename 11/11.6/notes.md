- Having to create overloaded funcs w/same implementation for each set of param types is a headache, and violation of DRY
- User may call func w/arg type author didn't account for

C++ templates
- simplify process of creating functions (or classes) that are able to work w/diff types
- template def is like a normal def, but uses one or more placeholder types
- placeholder type is not known at the time the template is defined, but will be provided later when the template is used
- once template is defined, compiler can use the template to generate as many overloaded funcs (or classes) as needed, each w/different types

Function templates
- function-like defn that is used to generate one or more overloaded functions, each with a diff set of actual types
- initial func template used to generate ohter funciton is the primary template
- functions generated from the primary templates are called instantiated funcitons
- placeholder types (technically called type template parameters, informally called template types) for any param types, return types or tyeps used within the fnc body
- 3 types of template params
    - Type template params (template param represents a type)
    - Non-type template params (template param represents a constexpr value)
    - Template template params (template param represents a template)

Naming template params
- if obvious its just a placeholder value, use T
- if type template param has a non-obvious usage or specific reqwuirements that must be met
    - starting w/capital letter (ex. Allocator), std lib uses this naming convention
    - prefixed w/T, then starting w/ capital letter (ex. TAllocator)