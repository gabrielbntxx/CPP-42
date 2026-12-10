#include "Animal.hpp"

void Animal::makeSound() const
{
    std::cout << "generic animal sound" << std::endl;
}

std::string Animal::getType() const
{
    return(type);
}
Animal::Animal(const Animal &other) : type(other.type)
{
    std::cout << "Animal Copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Animal Copy assignement operator called" << std::endl;
    this->type = other.type;
    return(*this);
}


Animal::Animal() : type("")
{
   std::cout << "Animal constructor called" << std::endl;
}
Animal::~Animal()
{
    std::cout << "Animal Destructor called" << std::endl;
}