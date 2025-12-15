- On modern computer architectures, smallest addressable unit of mem is a byte
- since all objects need to have unqiue mem addresses, objects must be at least one byte in size
- for most variable types this is fine, for boolean values, this is a bit wasteful (only uses 1 out of 8 bits!)
- usually don't care, some cases, we can pack 8 boolean values into a single byte for storage efficiency
- we have to manipulate objects at the bit level -> bit manipulation

Bit flags
- when individual bits of an object are used as boolean values, the bits are called bit flags
- to define a set of bitflags, typically use unsigned integer of approprite size, or std::bitset
- bit manipulation is one of times you should unambiguously use unsigned integers or std::bitset

Bit numbering and bit positions
- typically number bits from right to left, each number denotes a bit position starting with 0

Manipulating bits via std::bitset
- test() query whether a bit is 0 or 1
- set() allows us to turn a bit on
- reset() turn a bit off
- flip()

What if we want to get / set multiple bits at once
- not easy, in order to do this, use unsigned integer bit flags instead

Size of std::bitset
- optimize for speed not mem savings
- size of std::bitset is typically number of bytes needed to hold the bits, rounded up to the nearest sizeof(size_t)
- thus, std::bitset<8> will typically use either 4 or 8 bytes of mem, altho it needs 1 byte to store 8 bits
- good for convenience, not great for mem

Querying std::bitset
- size() number of bits in bitset
- count() # of true bits
- all() returns true if all bits are true
- any() returns true if any bits are true
- none() returns true if no bits are true

