#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string>

class Wrong
{
protected:
    std::string type;
public:
    void makeSound() const;
    std::string getType() const;
    Wrong(const Wrong &other);
    Wrong &operator=(const Wrong &other);
    Wrong();
    virtual ~Wrong();
};


#endif