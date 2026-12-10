#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class Dog : public Animal
{
public:
    virtual void makeSound() const;
    Dog &operator=(const Dog &other);
    Dog(const Dog &other);
    Dog ();
    ~Dog();
};

#endif