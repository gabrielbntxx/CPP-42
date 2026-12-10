
#include "WrongCat.hpp"

void WrongCat::makeSound() const
{
    std::cout << "MIAWWWW...." << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
    std::cout << "WRONGCAT Copy assignement operator called" << std::endl;
    this->type = other.type;
    return(*this);
}

WrongCat::WrongCat(const WrongCat &other) : Wrong(other)
{
    std::cout << "WRONGCAT copy constructor called" << std::endl;
}

WrongCat::WrongCat()
{
    std::cout << "WRONGCAT constructor called" << std::endl;
    this->type = "Cat";
}

WrongCat::~WrongCat()
{
    std::cout << "WRONGCAT Destructor Called" << std::endl;
}