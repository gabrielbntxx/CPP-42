#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
    ScavTrap gabi("gabi");
    gabi.attack("gabiiiii");   
    gabi.guardGate();
    gabi.takeDamage(30);
    gabi.beRepaired(10);
    return 0;
}