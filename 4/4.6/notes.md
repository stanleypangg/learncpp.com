Recall: interger types are guaranteed to have a minimum byte size, but can be different depending on the the architecture

Why isnt' size of integer types fixed?
- In early days of C, computers were slow
- C opted to leave size of integer open so compiler implementers could pick a size for int that performs best on the target architecture
- In modern standards, this sucks

Fixed-width integers
- Introduced in C++11, alternative set of integer types that are guaranteed to be the same size on any architecture
- defined in <cstdint> header

Name	        Fixed Size	    Fixed Range	Notes
std::int8_t	    1 byte signed	-128 to 127	Treated like a signed char on many systems. See note below.
std::uint8_t	1 byte unsigned	0 to 255	Treated like an unsigned char on many systems. See note below.
std::int16_t	2 byte signed	-32,768 to 32,767	
std::uint16_t	2 byte unsigned	0 to 65,535	
std::int32_t	4 byte signed	-2,147,483,648 to 2,147,483,647	
std::uint32_t	4 byte unsigned	0 to 4,294,967,295	
std::int64_t	8 byte signed	-9,223,372,036,854,775,808 to 9,223,372,036,854,775,807	
std::uint64_t	8 byte unsigned	0 to 18,446,744,073,709,551,615	

- Use a fixed-width integer type when you need an integral type w/guaranteed range

Warning
- modern compilers typically treate std::int8_t and std::uint8_t as signed char and unsigned char respectively

- fixed-width integers aren't actually new types -> aliases for existing ntegral types with the desired size
- in most cases, std::int8_t is an alias for signed char since it is the only available 8-bit signed integral type (bool and char aren't signed integral types)
- in rare cases where a platform has an implementaiton-specific 8-bit singned integral type, implementation may decide to alias that
- std::uint8_t behaves similarly

Downsides
- Not guaranteed to be defined on all architectures
- Only exist on systems that have fundamental integral types that match their width and following a certain binary representation
- Will fail to compile on ay such architecture that does not support a fixed-width integer that your program is using
- Unlikely to be an issue unless program needs to be protable to some exotic mainframe/embedded architectures

- Fixed-width integer may be slower than a wider type on some architectures
- ex. want to use std::int32_t, but CPU actually is faster at processing 64-bit integers

Fast and least integral types
- to address the downsides
- fast types (std::int_fast#_t and std::uint_fast#_t) provide fastest signed/unsigned integer type w/width of at least # bits
- least types (std::int_least#_t and std::uint_least#t) provide smallest signed/unsigned integer type with a width of at least # bits
- downsides: not many programmers use them, fast types can lead to mem wastage, sizes are implementation based -> different behaviors on diff archs
- best practice: avoid bc of differing behaviors

Best practice for integral types
- prefer int when size doesn't matter
- prefer std::int#_t for guaranteed range
- prefer std::uint#_t when doing bit manip or well-defined wrap around

Avoid the following when possible
- short and long -> prefer fixed width
- fast and least integral types -> fixed width
- unsigned types for holding quantities -> signed type 
- 8-bit fixed width integer types -> 16-bit fixed width
- any compiler specific fixed width

std::size_t
- return type of sizeof operator
- alisas for implementation-defined unsigned integral type, i.e. unsigned int, unsigned long, etc.
- is actually a typedef
- defined in a number of diff headers, use <cstddef> as best header to include, contains lesat number of other defined identifiers
- guaranteed to be unsigned and at least 16 bits, most systems equivalent to address width of the aplication

std::size_t imposes an upper bound on size of an object
- since sizeof must return byte-size of an object as type std::size_t
- byte-size of an objet caan be no larger
- C++20 standard says constructing a type larger than # of bytes in its object representation > max value of std::size_t is ill-formed
- some compilers limit largest creatable object to half the max value of std::size_t