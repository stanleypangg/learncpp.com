Converting binary to decimal
- ez

Method 1 for convertnig decimal to binary
- Dividing by 2, and using writing remainders from bottom up

148 / 2 = 74 r0
74 / 2 = 37 r0
37 / 2 = 18 r1
18 / 2 = 9 r0
9 / 2 = 4 r1
4 / 2 = 2 r0
2 / 2 = 1 r0
1 / 2 = 0 r1

Writing all of the remainders from the bottom up: 1001 0100

148 decimal = 1001 0100 binary.

- easy for humans, less god for machines

Method 2
- compare by largest powers of 2, and finding bits there

Is 148 >= 128? Yes, so the 128 bit must be 1. 148 - 128 = 20, which means we need to find bits worth 20 more.
Is 20 >= 64? No, so the 64 bit must be 0.
Is 20 >= 32? No, so the 32 bit must be 0.
Is 20 >= 16? Yes, so the 16 bit must be 1. 20 - 16 = 4, which means we need to find bits worth 4 more.

Is 4 >= 8? No, so the 8 bit must be 0.
Is 4 >= 4? Yes, so the 4 bit must be 1. 4 - 4 = 0, which means all the rest of the bits must be 0.

148 = (1 * 128) + (0 * 64) + (0 * 32) + (1 * 16) + (0 * 8) + (1 * 4) + (0 * 2) + (0 * 1) = 1001 0100

Method 3
- variant of method 2, uses integer div
- largest power thats smallest, if quotient is odd -> bit is a 1

148 / 128 = 1 with some remainder. Since 1 is odd, this bit is a 1.
148 / 64 = 2 with some remainder. Since 2 is even, this bit is a 0.
148 / 32 = 4 with some remainder. Since 4 is even, this bit is a 0.
148 / 16 = 9 with some remainder. Since 9 is odd, this bit is a 1.
148 / 8 = 18 with some remainder. Since 18 is even, this bit is a 0.
148 / 4 = 37 with some remainder. Since 37 is odd, this bit is a 1.
148 / 2 = 74 with some remainder. Since 74 is even, this bit is a 0.
148 / 1 = 148 with some remainder. Since 148 is even, this bit is a 0.

148 = (1 * 128) + (0 * 64) + (0 * 32) + (1 * 16) + (0 * 8) + (1 * 4) + (0 * 2) + (0 * 1) = 1001 0100

Adding in binary
- ez

Signed numbers and two's complement
- signed integers are stored using two's complement
- leftmost bit is the sign bit
    - 0 is pos, 1 is neg

Converting decimal in binary (two's complement)
- ex. -5
- figure out binary for 5: 0000 0101
- invert all bits: 1111 1010
- add 1: 1111 1011
- why add 1?
    - consider 0 -> if it was just one's complement, 0 can be 0000 0000 and 1111 1111
    - add 1 to overflow 1111 1111, so that it becomes 0000 0000
    - prevents 0 from having two representations and simplifies soem internal logic needed to do arithmetic w/neg numbers

Converting binary (two's complement to decimal)
- look at sign bit
- if 0, convert as normal
- if sign bit is 1 -> invert all bits, add 1, then convert to decimal

Q1
1 + 4 + 8 + 64 = 77

Q2
method 1
93 / 2 = 46 r1
46 = 2 = 23 r0
23 / 2 = 11 r1
11 / 2 = 5  r1
5 / 2 = 2   r1
2 / 2 = 1   r0
1 / 2 = 0   r1

0101 1101

method 2
46 >= 32 -> 1 bit, 46 - 32 = 14
14 < 16 -> 0 bit
14 >= 8 -> 1 bit, 14 - 8 = 6
6 >= 4 -> 1 bit, 6 - 4 = 2
2 >= 2 -> 1 bit, 2 - 2 = 0
0 >= 0


Q3
93 in binary is 0101 1101
flip: 1010 0010
add 1: 1010 0011

q4
2 + 32 + 128 = 162

q5
flip: 0101 1101
add 1: 0101 1110
convert:

2 + 4 + 8 + 16 + 64 = 94
flip sign = -94