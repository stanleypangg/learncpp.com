#include <bitset>
#include <cstdint>
#include <iostream>

int main()
{
    [[maybe_unused]] constexpr std::uint8_t option_viewed{ 0x01 };
    [[maybe_unused]] constexpr std::uint8_t option_edited{ 0x02 };
    [[maybe_unused]] constexpr std::uint8_t option_favorited{ 0x04 };
    [[maybe_unused]] constexpr std::uint8_t option_shared{ 0x08 };
    [[maybe_unused]] constexpr std::uint8_t option_deleted{ 0x10 };

    std::uint8_t myArticleFlags{ option_favorited };

    // Place all lines of code for the following quiz here

    // a)
    myArticleFlags |= option_viewed;
    std::cout << std::bitset<8>{ myArticleFlags } << '\n';

    // b)
    std::cout << ((myArticleFlags & option_deleted) ? "The article has been deleted" : "The article has not been deleted") << '\n';

    // c)
    myArticleFlags &= static_cast<std::uint8_t>(~option_favorited); // PROMOTED TO INT, CAST BACK TO UINT8_T
    std::cout << std::bitset<8>{ myArticleFlags } << '\n';

    return 0;
}