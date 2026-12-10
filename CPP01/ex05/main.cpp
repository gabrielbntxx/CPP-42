#include "Harl.hpp"

typedef void (Harl::*fcptr)(void);

void Harl::complain(std::string level)
{
    std::string tab[] = {"DEBUG", "INFO", "WARNING", "ERROR", "CRYTICAL"};
    fcptr tabFonction[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error, &Harl::crytical};

    int i = 0;
    while (i <= 4)
    {
        if(level == tab[i])
        {
            (this->*tabFonction[i])();
            return;
        }
        i++;
    }
    
}

int main(int argc, char **argv)
{
    Harl harl;
    if(argc != 2)
        return(-1);
    harl.complain(argv[1]);
    return (0);
}