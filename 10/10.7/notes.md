Type aliases
- using is a keyword that creates an alias for existing data type
- using <identifier> = <type>;
- once defined, type alias can be used anywhere a type is needed
- when compiler encounters a type alias name, it'll substitute the aliased type

Naming type aliases
- 3 common conventions
- those that end with _t used by standard library for globally scoped type names -> inherited from C
- end in _type suffix, used by some standardd library types to name nested type aliases
- no suffix at all
- conention is to name type alises you define w/capital letter and no suffix

Type aliases are not distinct type
- interchangeable w/aliased type
- just a new identifier for existing type
- syntactically correct but semantically meaningless
    - b/c compiler does not prevent these kinds of semantic errors for type aliases, we say that aliasees are not type safe
    - compiler can't tell differences between type aliases that alis the same type
- some languages support concept of a strong typedef
    - has all og properties of original type
    - compiler will throw an error if u try to mix values of aliased type and strong typedef
    - as of C++20, not directly supported
    - enum classes are similar, 3rd party C++ libraries implement strong typedef-like behaviour

Scope
- b/c scope is a property of an identifier, type alias identifiers follow same scoping rules as variable identifiers

Typedef
- typdef is an older way of creating an alias for a type
- typdef <type> <identifier>
- for backwards compatability reasons, largely replaced by type aliases in modern C++
- syntactical issues -> easy to forget if type or alias comes first
- syntax can get ugly with more complex type
- typedef suggests new type is being defined, which is not the case

Using type aliases for platform indepedent coding
- hide platform specific details

#ifdef INT_2_BYTES
using int8_t = char;
using int16_t = int;
using int32_t = long;
#else
using int8_t = char;
using int16_t = short;
using int32_t = int;
#endif

- used w/preprocessor directives

Make complex types easier to read
ex. using VectPairSI = std::vector<std::pair<std::string, int>>;

Document meaning of a value
- identifier to document purpose of variable

Easier code maintenance
- changing types becomes easier since you just need to update type alias
- be cautious though when changing type

Downsides
- yet another identifier
- should only use in cases with clear benefit

q1

using PrintError = int;

PrintError printData();