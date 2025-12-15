Implicit blocks
- compiler will implicityly declare a block if programmer does not

if (condition)
    true_statement;
else
    false_statement;
is actually the equivalent of:

if (condition)
{
    true_statement;
}
else
{
    false_statement;
}

To block or not to block single statements
- not using blocks makes it easier to inadverently add statements that look like they are conditional but aren't -> multiple indented lines, only first one is implicitly blocked
- not using -> more difficult debugging
- if constexpr requires use of blocks
- could use single-line method -> avoid above issues with minor readability tradeoff
