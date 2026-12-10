#include "ClapTrap.hpp"

void ClapTrap::attack(const std::string& target)
{
    if(HitPoint > 0 && EnergyPoints > 0)
    {
        EnergyPoints--;
        std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << AttackDomage << " points of damage!" << std::endl;
    }
    else
        std::cout << "ClapTrap " << name << " can't attack (no energy or health left)" << std::endl;
}
void ClapTrap::takeDamage(unsigned int amount)
{
    if(HitPoint == 0)
    {
        std::cout << "Error the bot is dies" << std::endl;
        return;
    }
    if(amount >= HitPoint)
    {
        HitPoint = 0;
        std::cout << "ClapTrap " << name << " takes " << amount << " damage and dies!" << std::endl;
    }
    else
    {
        HitPoint -= amount;
        std::cout << "ClapTrap " << name << " takes " << amount << " damage, " << HitPoint << " HP left" << std::endl;
    }
}

        
void ClapTrap::beRepaired(unsigned int amount) 
{
    if(HitPoint > 0 && EnergyPoints > 0)
    {
        EnergyPoints--;
        HitPoint += amount;
        std::cout << "ClapTrap " << name << " is repaired  , + " << amount << " hit points! " << std::endl;
    }
    else
        std::cout << "Claptrap " << name << " can't repair, no energy or hit point left !" << std::endl;

}

ClapTrap::ClapTrap(std::string name) : name(name), HitPoint(10), EnergyPoints(10), AttackDomage(0)
{
    std::cout << "Claptrap " << name << " Constructor called" << std::endl;
}

ClapTrap::ClapTrap() : name("ClapTrap"), HitPoint(10), EnergyPoints(10), AttackDomage(0)
{
    std::cout << "Constructor Called" << std::endl;
}


ClapTrap::ClapTrap(const ClapTrap &other) : name(other.name), HitPoint(other.HitPoint), EnergyPoints(other.EnergyPoints), AttackDomage(other.AttackDomage)
{
    std::cout << "Copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    this->name = other.name;
    this->AttackDomage = other.AttackDomage;
    this->EnergyPoints = other.EnergyPoints;
    this->HitPoint = other.HitPoint;
    return(*this);

}

ClapTrap::~ClapTrap()
{
    std::cout << "Claptrap " << name << " Destructor called" << std::endl;
}