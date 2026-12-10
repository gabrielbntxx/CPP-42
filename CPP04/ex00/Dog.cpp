#include "Dog.hpp"

void Dog::makeSound() const
{
    std::cout << "Woaf..." << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog Copy assignement operator called" << std::endl;
    this->type = other.type;
    return(*this);
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog Copy constructor called" << std::endl;
}

Dog::Dog()
{
    std::cout << "Dog constructor called" << std::endl;
    this->type = "Dog";
}
Dog::~Dog()
{
    std::cout << "Dog Destructor called" << std::endl;
}