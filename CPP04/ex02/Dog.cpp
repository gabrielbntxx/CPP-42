#include "Dog.hpp"

Brain* Dog::getBrain() const
{
    return this->brain;
}

void Dog::makeSound() const
{
    std::cout << "Woaf..." << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog Copy assignement operator called" << std::endl;
    if (this != &other)
    {
        this->type = other.type;
        delete this->brain;
        this->brain = new Brain(*other.brain);
    }
    return(*this);
}

Dog::Dog(const Dog &other) : Animal(other)
{
    this->brain = new Brain(*other.brain);
    std::cout << "Dog Copy constructor called" << std::endl;
}

Dog::Dog()
{
    std::cout << "Dog constructor called" << std::endl;
    this->brain = new Brain();
    this->type = "Dog";
}
Dog::~Dog()
{
    delete this->brain;
    std::cout << "Dog Destructor called" << std::endl;
}