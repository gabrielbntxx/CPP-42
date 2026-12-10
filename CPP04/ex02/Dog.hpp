#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
private:
    Brain* brain;
public:
    Brain* getBrain() const;
    virtual void makeSound() const;
    Dog &operator=(const Dog &other);
    Dog(const Dog &other);
    Dog ();
    ~Dog();
};

#endif