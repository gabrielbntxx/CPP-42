#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap gabi("gabi");
    gabi.attack("tom");
    gabi.takeDamage(100);      // le tue
    gabi.attack("lea");        // doit échouer (mort)
    gabi.beRepaired(10);       // doit échouer (mort)
    return 0;
}