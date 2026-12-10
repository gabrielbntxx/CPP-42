#include <iostream>
#include <string>

class Chien
{
public:
    void aboyer(void);
    void eat(void);
    void sleep(void);
    void complain(std::string line);
};




void Chien::aboyer(void)
{
    std::cout << "Woaf Woaf WOaf" << std::endl;
}

void Chien::eat()
{
    std::cout << "i eat miam" << std::endl;
}
void Chien::sleep(void)
{
     std::cout << "i sleep zzzzzh" << std::endl;
}

typedef void (Chien::*fctp) (void);

void Chien::complain(std::string line)
{
    std::string tab[] = {"eat", "sleep", "woaf"};
    fctp tabfonction[] = {&Chien::eat, &Chien::sleep, &Chien::aboyer};

    int i = 0;

    while (i < 3)
    {
        if(line == tab[i])
        {
            (this->*tabfonction[i]) ();
            return;
        }
        i++;
    }
}


int main()
{
    Chien chien;
    chien.complain("eat");
    chien.complain("sleep");
    chien.complain("woaf");
    return(0);
}
