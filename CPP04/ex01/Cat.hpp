#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
private:
    Brain* brain;
public:
    Brain* getBrain() const;
    virtual void makeSound() const;
    Cat &operator=(const Cat &other);
    Cat(const Cat &other);
    Cat();
    ~Cat();
};


#endif