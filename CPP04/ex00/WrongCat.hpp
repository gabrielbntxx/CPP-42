#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"

class WrongCat : public Wrong
{
public:
    void makeSound() const;
    WrongCat &operator=(const WrongCat &other);
    WrongCat(const WrongCat &other);
    WrongCat();
    ~WrongCat();
};


#endif