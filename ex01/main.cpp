#include <iostream>
#include <string>

int main()
{
    std::string input;

    while (true)
    {
        std::cout << "Enter command: ";

        if (!std::getline(std::cin, input))
            break;

        if (input == "ADD")
        {
            std::cout << "ADD:pp" << std::endl;
            break;
        }
        else if (input == "SEARCH")
        {
            std::cout << "search:pp" << std::endl;
            break;
        }
        else if (input == "EXIT")
        {
            std::cout << "exit:pp" << std::endl;
            break;
        }
    }

    return (0);
}