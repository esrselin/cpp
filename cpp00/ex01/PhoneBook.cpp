#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>
#include <string>

PhoneBook::PhoneBook()
{
}

PhoneBook::~PhoneBook()
{
}

int	is_phone_number(std::string str)
{
	size_t	i;

	i = 0;
	if (str.empty())
		return (0);
	while (i < str.length())
	{
		if (str[i] <= '9' && str[i] >= '0')
			i++;
		else
			return (0);
	}
	return (1);
}
int is_valid_content(std::string str)
{
    size_t i = 0;
    int valid = 0;

    while (i < str.length())
    {
        unsigned char c = str[i];

        if (c < 32 || c == 127)
            return (0);

        if (c != ' ')
            valid = 1;

        i++;
    }
    return (valid);
}
std::string get_content(std::string prompt)
{
    std::string input;

    while (std::cin)
    {
        std::cout << prompt;

        if (!std::getline(std::cin, input))
            return ("");

        if (is_valid_content(input))
            return (input);

        std::cout << "Invalid input" << std::endl;
    }
    return ("");
}
void PhoneBook::add(int i)
{
    i %= 8;

    std::string firstName = get_content("Enter your first name: ");
    std::string lastName = get_content("Enter your last name: ");
    std::string phone = get_content("Enter your phone number: ");

    while (std::cin && !is_phone_number(phone))
        phone = get_content("Enter your phone number: ");

    std::string nickname = get_content("Enter your nickname: ");
    std::string secret = get_content("Enter your darkest secret: ");

	if (!std::cin)
    return;

    this->contact[i].set_firstName(firstName);
    this->contact[i].set_lastName(lastName);
    this->contact[i].set_phoneNumber(phone);
    this->contact[i].set_nickname(nickname);
    this->contact[i].set_darkestSecret(secret);
}
void	print(std::string str)
{
	std::cout << "|";
	if (str.length() > 10)
		str = str.substr(0, 9) + ".";
	std::cout << std::setw(10) << str;
}

void	print_detail(Contact contact)
{
	std::cout << "First Name: " << contact.get_firstName() << std::endl;
	std::cout << "Last Name: " << contact.get_lastName() << std::endl;
	std::cout << "Nickame: " << contact.get_nickname() << std::endl;
	std::cout << "Phone Number: " << contact.get_phoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contact.get_darkestSecret() << std::endl;
}
void PhoneBook::search(int i)
{
    int index;
    int count;
    std::string str;
    std::string temp;

    index = 1;
    count = i;

    if (count > 8)
        count = 8;

    if (count == 0)
    {
        std::cout << "PhoneBook is empty." << std::endl;
        return;
    }

    std::cout << "---------------------------------------------\n";
    std::cout << "|" << std::setw(10) << "index"
              << "|" << std::setw(10) << "first name"
              << "|" << std::setw(10) << "last name"
              << "|" << std::setw(10) << "nickname"
              << "|" << std::endl;
    std::cout << "---------------------------------------------\n";

    while (index <= count)
    {
        std::cout << "|" << std::setw(10) << index;

        str = this->contact[index - 1].get_firstName();
        print(str);

        str = this->contact[index - 1].get_lastName();
        print(str);

        str = this->contact[index - 1].get_nickname();
        print(str);

        std::cout << "|\n";
        std::cout << "---------------------------------------------\n";

        index++;
    }

    while (1)
    {
        std::cout << "Enter an index number (1 - "
                  << count << ", 0 for quit): ";

        if (!std::getline(std::cin, temp))
            return;

        if (temp.length() != 1 || !is_phone_number(temp))
        {
            std::cout << "Invalid input\n";
            continue;
        }

        index = temp[0] - '0';

        if (index == 0)
            return;
        else if (index > count)
            std::cout << "Invalid input\n";
        else
        {
            print_detail(this->contact[index - 1]);
            return;
        }
    }
}
