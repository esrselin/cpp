#include <iostream>
#include <string>
#include <iomanip>
#include "PhoneBook.hpp"


PhoneBook::PhoneBook(/* args */)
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
//flag düzenle
//SEARCH 0 2 output durumu
std::string	get_content(std::string prompt, int flag)
{
	std::string	input;

	while(input.empty() || (flag == 1 && !is_phone_number(input)))
	{
		std::cout << prompt;
		getline(std::cin, input);
	}
	return (input);
}
void PhoneBook::ADD(int i)
{
	std::string input;

		i %= 8;
	this->contact[i].set_firstName(get_content("Enter your first name: ", 0));
	this->contact[i].set_lastName(get_content("Enter your last name: ", 0));
	this->contact[i].set_phoneNumber(get_content("Enter your phone number: ", 1));
	this->contact[i].set_nickname(get_content("Enter your nickname: ", 0));
	this->contact[i].set_darkestSecret(get_content("Enter your darkest secret: ", 0));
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
void PhoneBook::SEARCH(int i)
{

	std::string str;
	int			index;
    std::string temp;

	index = 1;
	std::cout << "---------------------------------------------\n";
	std::cout << "|     index|first name| last name|  nickname|\n";
	std::cout << "---------------------------------------------\n";
	while (index <= 8)
	{
		std::cout << "|         " << index;
		str = this->contact[index - 1].get_firstName();
		print(str);
		str = this->contact[index - 1].get_lastName();
		print(str);
		str = this->contact[index - 1].get_nickname();
		print(str);
		std::cout << "|\n";
		index++;
		std::cout << "---------------------------------------------\n";
	}
    while (1)
    {
        std::cout << "Enter an index number (1 - 8, 0 for quit): ";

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
            //bak
        else if (index > i)
            std::cout << "Invalid input\n";
        else
            print_detail(this->contact[index - 1]);
    }
}
