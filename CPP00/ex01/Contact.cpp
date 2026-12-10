#include "Contact.hpp"

std::string  Contact::give_firstname() const
{
     return(first_name);
}

std::string  Contact::give_lastname() const
{
    return(last_name);
}

std::string  Contact::give_nickname() const
{
    return(nickname);
}
    
std::string  Contact::give_phone_number() const
{
    return(phone_number);
}

std::string  Contact::give_darkest_secret() const
{
    return(darkest_secret);
}


void Contact::set_lastname(std::string new_lastname)
{
    Contact::last_name = new_lastname;
}
void Contact::set_firstname(std::string new_firstname)
{
    Contact::first_name = new_firstname;
}

void Contact::set_nickname(std::string new_nickname)
{
    Contact::nickname = new_nickname;
}

void Contact::set_phone_number(std::string new_number)
{
    Contact::phone_number = new_number;
}
 
void Contact::set_darkest_secret(std::string new_secret)
{
    Contact::darkest_secret = new_secret;
}
