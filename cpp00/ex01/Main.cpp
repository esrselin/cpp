#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int main()
{
    PhoneBook phoneBook;
    std::string input;
    int i = 0;

    while (1)
    {
        std::cout << "Please enter the command:" << std::endl;

        if (!std::getline(std::cin, input))
            return (0);

        if (input == "EXIT")
            break;
        else if (input == "ADD")
            phoneBook.add(i++);
        else if (input == "SEARCH")
            phoneBook.search(i);
    }
    return (0);
}
