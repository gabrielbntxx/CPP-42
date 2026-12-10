#include "FragTrap.hpp"


FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    HitPoint = 100;
    EnergyPoints = 100;
    AttackDomage = 30;
    std::cout << "FragTrap " << name << " Constructor called" << std::endl;

}

FragTrap::FragTrap(const FragTrap &other): ClapTrap(other)
{
    std::cout << "FlagTrap Copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    std::cout << "FragTrap copy assignment operator called" << std::endl;
    this->name = other.name;
    this->HitPoint = other.HitPoint;
    this->EnergyPoints = other.EnergyPoints;
    this->AttackDomage = other.AttackDomage;
    return(*this);
}


void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " asks for a high five!"  << std::endl;
}


FragTrap::FragTrap() : ClapTrap("FragTrap")
{
    HitPoint = 100;
    EnergyPoints = 100;
    AttackDomage = 30;
    std::cout << "FragTrap " << name << " Constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " Destructor called" << std::endl;
}