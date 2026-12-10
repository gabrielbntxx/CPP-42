#include "Zombie.hpp"

int main()
{
    int i = 0;
    Zombie* z = zombieHorde(5, "gabriel");
    int N = 5;
    while (i <= N - 1)
    {
        z[i].announce();
        i++;
    }
    delete[] z;
    return(0);  
}