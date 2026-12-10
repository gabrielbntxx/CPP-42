#include <iostream>
#include <cctype>

int *printUppurcase(char *str)
{
    int i = 0;
    while (str[i])
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = std::toupper(str[i]);
            std::cout << str[i];
        }
        else
        {
            std::cout << str[i];
        }
        i++;
    }
    return(0);
}


int main(int argc, char **argv)
{

    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
        std::cout << std::endl;
    }
    else
    {
        int i = 1;
        while (i <= argc - 1)
        {
            printUppurcase(argv[i]);
            i++;
        }  
        std::cout << std::endl;
    }
    return(0);
}