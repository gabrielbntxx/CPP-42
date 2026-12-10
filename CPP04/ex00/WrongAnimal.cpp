#include "WrongAnimal.hpp"

void Wrong::makeSound() const
{
    std::cout << "generic animal fake sound" << std::endl;
}

std::string Wrong::getType() const
{
    return(type);
}
Wrong::Wrong(const Wrong &other) : type(other.type)
{
    std::cout << "WrongAnimal Copy constructor called" << std::endl;
}

Wrong &Wrong::operator=(const Wrong &other)
{
    std::cout << "WrongAnimal Copy assignement operator called" << std::endl;
    this->type = other.type;
    return(*this);
}


Wrong::Wrong() : type("")
{
   std::cout << "WrongAnimal constructor called" << std::endl;
}
Wrong::~Wrong()
{
    std::cout << "WrongAnimal Destructor called" << std::endl;
}