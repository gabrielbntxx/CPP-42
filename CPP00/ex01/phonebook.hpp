#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>

class PhoneBook
{
    public:
        PhoneBook();
        void add();           
        void search() const; 
    private:
        int valid_index(std::string index) const;
        std::string formater(std::string str) const;
        std::string help(std::string question);
        Contact contacts[8];
        int count;
};

#endif