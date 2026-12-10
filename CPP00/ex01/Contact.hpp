#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
    public:
        std::string  give_lastname() const;
        std::string  give_firstname() const;
        std::string  give_nickname() const;
        std::string  give_phone_number() const;
        std::string  give_darkest_secret() const;
        void set_lastname(std::string);
        void set_firstname(std::string);
        void set_nickname(std::string);
        void set_phone_number(std::string);
        void set_darkest_secret(std::string);

    private:
        std::string last_name;
        std::string first_name;
        std::string nickname;
        std::string phone_number;
        std::string darkest_secret;
};

#endif

