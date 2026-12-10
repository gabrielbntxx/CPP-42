#include "Zombie.hpp"
#include <iostream>

int main()
{
    std::string name;
    std::string name2;
    std::cout << "What is your zombie's name?: ";
    std::cin >> name;
    std::cout << "What is your second zombie's name?: ";
    std::cin >> name2;
    randomChump(name);
    Zombie *z = newZombie(name2);
    z->announce();
    delete z;
    return(0);
}

