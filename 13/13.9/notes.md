- can provide default initializaton value for each member in the type defn
- for members not marked as static, this is called non-static member initialization
- initializaiton value is the default member initializer

Explicit initialization values take precedence over default values
- always

Missing initializers in an initializer list when default values exist
- missing initiailzation values for a member value falls back to default member initializer first, then if ther eis no default member initializer, it is value-initialized

Recapping
- if aggregate is defined with an initialization list
    - if an explicit initialization value exists, explicit value used
    - if missing and a default member initializer exists, use default
    - if missing and no default, value initialization
- if defined w/no initialization list
    - use default if exists, o/w member remains uninitialized

Always provide default values
- to avoid uninitialized members

Default initialization vs value initialization for aggregates
- Foo f1; vs Foo f2{};
- value initialization is safer, ensures any members w/no default values are value initialized
    - protects against case w/missing default values
- consistent w/how we initiaize objects of othertypes
