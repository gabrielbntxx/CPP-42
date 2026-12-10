#include <iostream>
#include <string>
#include "phonebook.hpp"

int main()
{
    PhoneBook the_phonebook;
    std::string line;
    while (true)
    {
        std::cout << "Enter command ex: ADD, SEARCH, EXIT: ";
        if(!std::getline(std::cin, line))
        {
            break;
        }
        if(line == "EXIT")
        {
            break;
        }
        else if(line == "ADD")
        {
            the_phonebook.add();
        }
        else if(line == "SEARCH")
        {
            the_phonebook.search();
        }
    }
    return(0);
}