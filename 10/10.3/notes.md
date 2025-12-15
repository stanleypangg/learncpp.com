5 types of numeric conversions
- integral to any other integral type (excluding integral promotions)
- float -> any other float
- float -> any integral
- integral -> floating
- integral or floating -> bool

Safe and unsafe
- unsafe -> at least one value of source type cannot be convereted into equal value of destination type
- safety categories
    - value-preserving -> dest can exactly represent all possible values in source type
        - can always be converted back to source type w/equivalent result
        - int -> long, short -> double
    - reinterpretive conversions
        - unsafe numeric conversions, converted value may be diff than source value, but no data is lost
            - signed/unsigned conversions
        - even tho unsafe, most compilers leave signed/unsigned conversions warnings disabled by deafult
            - to avoid many spurious warnings when its okay
        - can be converted back to source type equivalently
    - lossy conversions
        - unsafe numeric conversions where data may be lost during conversion
            - double -> int
            - double -> float
        - converting back to source type will result in diff value
        - compilers generally issue a warning
- prior to C++20, converting unsigned value thats out of range of signed value is technically implementation-defined behaviour
    - signed integers could use diff binary representation than unsigned
    - C++20 now requires that signed integers use 2s complement -> now it is well-defined

More on numeric conversions
- in all cases, converting value into type whose range doesn't suppor that value will lead to unexpected results
- overflow is well-defined for unsigned values and produces undefined behaviour for signed values
- larger integral or floating type -> smaller type will generally work as long as value fits in range of smaller type
- floating point vlaues, rounding may occur due to loss of precision in smalelr type
- integre -> floating type works as long as value fits within range of floating type
- floating point -> integer works if value fits, fractional values are lost however