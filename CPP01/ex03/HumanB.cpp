#include "HumanB.hpp"

void HumanB::setWeapon(Weapon &new_weapon)
{
    weapon = &new_weapon;
}

void HumanB::attack()
{
    if(weapon != NULL)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
}

HumanB::HumanB(std::string name) : name(name), weapon(NULL)
{
}

HumanB::~HumanB()
{
}