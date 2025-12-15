Random number gen
- not truly random (simulated randomness w/algo)

Algorithm and state
- algorithm -> finite seq of instructions to solve problem / produce some useful result
- stateful -> retains info across calls, stateless -> does not store any info
- deterministic -> given an input, always produce same output

Pseudo-random number generators (PRNGs)
- ex. 
#include <iostream>

// For illustrative purposes only, don't use this
unsigned int LCG16() // our PRNG
{
    static unsigned int s_state{ 0 }; // only initialized the first time this function is called

    // Generate the next number

    // We modify the state using large constants and intentional overflow to make it hard
    // for someone to casually determine what the next number in the sequence will be.

    s_state = 8253729 * s_state + 2396403; // first we modify the state
    return s_state % 32768; // then we use the new state to generate the next number in the sequence
}

int main()
{
    // Print 100 random numbers
    for (int count{ 1 }; count <= 100; ++count)
    {
        std::cout << LCG16() << '\t';

        // If we've printed 10 numbers, start a new row
        if (count % 10 == 0)
            std::cout << '\n';
    }

    return 0;
}

Seeding a PRNG
- PRNG not randm at all -> same seq of nums every time
- need to vary initial state -> value used to set initial state is the random seed
- same seed -> same output seq still

Seed quality and underseeding
- PRNG hypothetically has as many outputs as the bit size of its state
    - realistially though, this is limmited by the bit size of the seed
- underseeded -> PRNG is not provided with enough bitse of quality seed data
    - may produce randomized results whose quality is compromised in some way
        - ex. random seq have high correlatoin
        - on generation of Nth random number, some values will never be generated
        - seed may be guessable based on initial rando value produced
- ideal seed
    - contain at least as many bits as state of PRNG -> every bit in state can be initialized by independent bit in seed
    - each bit should be independently randomized
    - seed should contain good mix of 0 and 1s distributed across all bits
    - no bits in seed thats always 0 or always 1
    - seed should have low correlation w/previously generated seed

What makes a good PRNG
- should gen each number w/approx same probability
    - distriubtion uniformity
- finding PRNG algs that produce uniform results is difficult
    - method by which next num in seq is generated shouldn't be predictabl
- all PRNGs are periodic -> PRNG should have high period for all seeds
- PRNG should be efficient
    - quick initial seeding
    - mix up internal state via math ops

There are many dif fkinds of PRNG algs
- many considered poor by modern standards, no reason to use them when it's just as easy to use another one

Randomization in C++
- <random> header
- 6 PRNG families as of C++20

Type name	Family	Period	State size*	Performance	Quality	Should I use this?
minstd_rand
minstd_rand0	Linear congruential generator	2^31	4 bytes	Bad	Awful	No
mt19937
mt19937_64	Mersenne twister	2^19937	2500 bytes	Decent	Decent	Probably (see next section)
ranlux24
ranlux48	Subtract and carry	10^171	96 bytes	Awful	Good	No
knuth_b	Shuffled linear congruential generator	2^31	1028 bytes	Awful	Bad	No
default_random_engine	Any of above (implementation defined)	Varies	Varies	?	?	No2
rand()	Linear congruential generator	2^31	4 bytes	Bad	Awful	Nono

- no reason to use knuth_b, default_random_engine or rand() (made for compatibility with C)
- as of C++20, Mersenne Twister alg is th eonly PRNG that ships with C++ that has both decent performance and quality
    - bit outdated though, results can be predicted after seeing 624 generated numbers
    - popular choices, Xoshiro and Wyrand for non-cryptopgrahic, Chacha for cryptographic