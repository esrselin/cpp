#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int main()
{
    PhoneBook phoneBook;
    std::string input;
    int i = 0;

    while(1)
    {
        std::cout << "Plase enter the command:" << std::endl;
        getline(std::cin, input);
        if(input == "EXIT")
            break;
        else if(input == "ADD")
            phoneBook.ADD(i++);
        else if(input == "SEARCH")
            phoneBook.SEARCH(i);
        else
            continue;
    }
    return (0);
}
