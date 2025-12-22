namespace Monster
{
    enum MonsterType
    {
        orc,
        goblin,
        troll,
        ogre,
        skeletonm
    };
}


int main()
{
    [[maybe_unused]] Monster::MonsterType monster{Monster::troll};
    return 0;
}