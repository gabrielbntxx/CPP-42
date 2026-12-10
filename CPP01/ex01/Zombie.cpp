#include "Zombie.hpp"

Zombie::Zombie()
{
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << name << " destroyed" << std::endl;
}


void Zombie::setName(std::string new_name)
{
    Zombie::name = new_name;
}