#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>
#include <string>


class Brain
{
private:
    std::string ideas[100];
public:
    void setIdea(int index, const std::string &idea);
    std::string getIdea(int index) const;
    Brain &operator=(const Brain &other);
    Brain(const Brain &other);
    Brain();
    ~Brain();
};

#endif