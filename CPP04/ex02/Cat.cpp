#include "Cat.hpp"

Brain* Cat::getBrain() const
{
    return this->brain;
}

void Cat::makeSound() const
{
    std::cout << "MIAWWWW...." << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat Copy assignement operator called" << std::endl;
    if(this != &other)
    {
        delete this->brain;
        this->brain = new Brain(*other.brain);
        this->type = other.type;
    }
    return(*this);
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    this->brain = new Brain(*other.brain);
}

Cat::Cat()
{
    std::cout << "Cat constructor called" << std::endl;
    this->brain = new Brain();
    this->type = "Cat";
}

Cat::~Cat()
{
    delete this->brain;
    std::cout << "Cat Destructor Called" << std::endl;
}