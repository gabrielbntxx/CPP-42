#include "Brain.hpp"

void Brain::setIdea(int index, const std::string &idea)
{
    if (index < 0 || index > 99)
        return ;
    this->ideas[index] = idea;
}

std::string Brain::getIdea(int index) const
{
    if (index < 0 || index > 99)
        return ("");
    return (this->ideas[index]);
}


Brain &Brain::operator=(const Brain &other)
{
    int i = 0;
    while (i <= 99)
    {
        this->ideas[i] = other.ideas[i];
        i++;
    }
    std::cout << "Brain Copy assignement operator called" << std::endl;
    return(*this);
}

Brain::Brain(const Brain &other)
{
    int i = 0;
    while (i <= 99)
    {
        ideas[i] = other.ideas[i];
        i++;
    }
    std::cout << "Brain Copy constructor called" << std::endl;
}

Brain::Brain()
{
    std::cout << "Brain constructor called" << std::endl;
}

Brain::~Brain()
{
    std::cout << "Brain Destructor called" << std::endl;
}