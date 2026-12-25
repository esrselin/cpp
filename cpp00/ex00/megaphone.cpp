#include <iostream>
#include <string>

int main(int ac, char **av)
{
    int i = 1;

    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    
    
    while (i < ac)
    {
        std::string str = av[i];

        int len = str.length();
        int j = 0;
        while (j < len)
        {
            str[j] = std::toupper(str[j]);    
            j++;
        }
        std::cout << str;
        i++;
    }

    std::cout << std::endl;

    return (0);
}