#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    HitPoint = 100;
    EnergyPoints = 50;
    AttackDomage = 20;
    std::cout << "ScavTrap " << name << " Constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " Destructor called" << std::endl;
}


ScavTrap::ScavTrap() : ClapTrap("Scavtrap")
{
    HitPoint = 100;
    EnergyPoints = 50;
    AttackDomage = 20;
    std::cout << "ScavTrap " << name << " Constructor called" << std::endl;
}


void ScavTrap::attack(const std::string &target)
{
    if(HitPoint > 0 && EnergyPoints > 0)
    {
        EnergyPoints--;
        std::cout << "ScavTrap " << name << " attacks " << target << ", causing " << AttackDomage << " points of damage!" << std::endl;
    }
    else
        std::cout << "ScavTrap " << name << " can't attack (no energy or health left)" << std::endl;
}


ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    std::cout << "ScavTrap copy assignment operator called" << std::endl;
    this->name = other.name;
    this->HitPoint = other.HitPoint;
    this->EnergyPoints = other.EnergyPoints;
    this->AttackDomage = other.AttackDomage;
    return(*this);
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode! " << std::endl;
}


ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    std::cout << "Copy constructor called" << std::endl;
}