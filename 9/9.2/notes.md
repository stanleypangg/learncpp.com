Code coverage
- how much source code is executed while testing

Statement coverage
- % of statemets in code exercised by testing routines
- 100% is good, not enough to guarantee correctness

Branch coverage
- % of branches that have been executed
- aim for 100%

Loop coverage
- 0, 1, 2 test
- ensure it works properly when it iterates 0, 1, 2 times
- ensure loop works w/diff num of iterations

Testing diff categories of input
- ints, neg, zero, pos
- floats, precision issues
- strings, emptry, alphanumeric, whitespace, etc.
- pointer, nullptr