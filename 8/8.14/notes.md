Generating random num w/Mersenne Twister
- mt19937 -> 32-bit unsigned integers
- mt19937_64 -> 64-bit unsigned integers

Rollin a dice using Mersenne Twister
- 32-bit PRNG will generate btwn 0 and 4,294,967,295
    - must generate using this full range
- need so convert output from PRNG to smaller desired range
- random number distribution converts output of PRNG to some other distribution
- also in <random> header

Not random
- entire seq is not random at all
    - due to deterministic nature of PRNG
- need to pick a seed that isnt fixed
    - use system clock
    - use system's random device

Seeding w/system clock
- <chrono>
- downside: if runs are down serveral times in succession, seeds generated for each run won;t be that different -> impacts quality

Seeding w/random device
- implementation-defined PRNG
- usually, avoid b/c no guarantees about quality of portabliity, this is an exception
- std::random_device asks OS for pseudo-random number
- should produce diff results every time
- downside: not rewquired to be non-deterministic -> on some systems produces same seq every time the program is run
    - latest versions of popular compilesr support proper implementations
- std::random{}()
    - std::random{} value-initializes temp obj of type std::random_device
    - () then calls operator() on that temp obj, which returns  randomized value

Why not use std::random_device itself if its random?
- implementation defined, can't make assumptions
- might be: expensive to access, program to pause, etc.

Only seed a PRNG once
- PRNG can be reseeded, should be avoided as it can cause results to be less random/not random at all

Mersenne Twister and underseeding issues
- internal state requires 19937 bits, which is 624 32-bit values or 312 64-bit values
- std::mt19937 allocates 624 integers, std::mt19337_64 allocates 312 integers
    - integers are of type std::uint_fast32_t, which could be 32 or 64 bit
    - if std::uint_fast_32_t resolves to 64 bit integer, std::mt19937 will use 624 64-bit integers, making it double the size it needs to be
- one integer is used to seed 624 integers
    - remianing 623 values are attempted to be filed in by random library
    - underseeded PRNG can generate suboptimal results for apps w/highest quality results
- no easy way to fix
- std::seed_seq -> type to help fix undersedin
    - pass in as may randomized values as we have, and will generate as many additional unbiased seed values as needed to initialize a PRNG's value
    - ex. if we pass in one value, std:seed_seq will generate 623 values oof additional seed data -> not random, but gives us better mix of 0 and 1 bits

Warming up a PRNG
- when given poor quality seed (or underseeded), initial results may not be high quality
- some PRNGs benefit from being warmed up -> first N results are discarded
- few hundred to few thousand