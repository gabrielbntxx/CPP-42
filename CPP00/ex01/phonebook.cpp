#include "phonebook.hpp"
#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>

PhoneBook::PhoneBook() : count(0) 
{
}

std::string PhoneBook::help(std::string question)
{
    std::string answer;
    std::cout << question;
    if(!std::getline(std::cin, answer))
        return("");
    while(answer.find_first_not_of(" \t") == std::string::npos)
    {
        std::cout << question;
        if(!std::getline(std::cin, answer))
            return ("");
    }
    return(answer);
}


void PhoneBook::add()
{
    int index = count % 8;
    contacts[index].set_firstname(help("What is your firstname: "));
    if(!std::cin)
        return;
    contacts[index].set_lastname(help("What is your lastname: "));
    if(!std::cin)
        return;
    contacts[index].set_nickname(help("What is your nickname: "));
    if(!std::cin)
        return;
    contacts[index].set_phone_number(help("What is your phone number: "));   
    if(!std::cin)
        return;
    contacts[index].set_darkest_secret(help("What is your darkest story: "));
    if(!std::cin)
        return;
    count++;
}

std::string PhoneBook::formater(std::string str) const
{
    if(str.length() > 10)
    {
        return(str.substr(0,9) + ".");
    }
    else
        return(str);
}


int PhoneBook::valid_index(std::string index) const
{
    std::stringstream index_final(index);
    int number;
    index_final >> number;
    if(index_final.fail() || !index_final.eof())
        return(-1);
    int total;
    if(count < 8)
        total = count;
    else
        total = 8;
    if(number < 1 || number > total)
        return(-1);
    else    
        return(number - 1);
}


void PhoneBook::search() const
{
    std::string answer;
    int total;
    if(count < 8)
        total = count;
    else
        total = 8;

    for (int i = 0; i < total; i++)
    {
        std::cout <<  std::setw(10) << (i + 1) << "|";
        std::cout << std::setw(10) << formater(contacts[i].give_firstname()) << "|";
        std::cout <<  std::setw(10) << formater(contacts[i].give_lastname()) << "|";
        std::cout <<  std::setw(10) << formater(contacts[i].give_nickname()) << "|" << std::endl;
    }
    std::cout << "Index : ";
    if(!std::getline(std::cin, answer))
        return;
    int index = valid_index(answer);
    if(index == -1)
        std::cout << "Error no valid index" << std::endl;
    else
    {
        std::cout << "First name: "    << contacts[index].give_firstname()     << std::endl;
        std::cout << "Last name: "     << contacts[index].give_lastname()      << std::endl;
        std::cout << "Nickname: "      << contacts[index].give_nickname()      << std::endl;
        std::cout << "Phone number: "  << contacts[index].give_phone_number()  << std::endl;
        std::cout << "Darkest secret: "<< contacts[index].give_darkest_secret()<< std::endl;
    }
}

