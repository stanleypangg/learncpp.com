#include <iostream>
#include <string>
#include <string_view>

struct Monster
{
    enum Type
    {
        ogre,
        dragon,
        orc,
        giantSpider,
        slime,
    };

    Type type{};
    std::string name{};
    int health{};
};

constexpr std::string_view getMonsterTypeString(Monster::Type type)
{
    switch (type)
    {
    case Monster::ogre:
        return "ogre";
    case Monster::dragon:
        return "dragon";
    case Monster::orc:
        return "orce";
    case Monster::giantSpider:
        return "giantSpider";
    case Monster::slime:
        return "slime";
    
    default:
        return "???";
    }
}

void printMonster(const Monster& monster)
{
    std::cout << "This " << getMonsterTypeString(monster.type) << " is named " << monster.name << " and has " << monster.health << " health.\n";
}

int main()
{
    Monster torg{Monster::ogre, "Torg", 145};
    Monster blurp{Monster::slime, "Blurp", 23};

    printMonster(torg);
    printMonster(blurp);

    return 0;
}