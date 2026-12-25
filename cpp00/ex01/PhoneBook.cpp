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
std::string get_content(std::string prompt)
{
	std::string input;
	while (input.empty())
	{
		std::cout << prompt;
		std::getline(std::cin, input);
	}
	return (input);
}
void PhoneBook::ADD(int i)
{
	std::string input;
	i %= 8;
	this->contact[i].set_firstName(get_content("Enter your first name: "));
	this->contact[i].set_lastName(get_content("Enter your last name: "));
	input = get_content("Enter your phone number: ");
	while (!is_phone_number(input))
		input = get_content("Enter your phone number: ");
	this->contact[i].set_phoneNumber(input);
	this->contact[i].set_nickname(get_content("Enter your nickname: "));
	this->contact[i].set_darkestSecret(get_content("Enter your darkest secret: "));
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
	int	index;
	int	count;

	std::string str;
	std::string temp;

	index = 1;
	count = i;
	if (count > 8)
		count = 8;

	std::cout << "---------------------------------------------\n";
	std::cout << "|     index|first name| last name|  nickname|\n";
	std::cout << "---------------------------------------------\n";
	
	while (index <= count)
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
			return ;
		if (temp.length() != 1 || !is_phone_number(temp))
		{
			std::cout << "Invalid input\n";
			continue ;
		}
		index = temp[0] - '0';
		if (index == 0)
			return ;
		else if (index > count)
			std::cout << "Invalid input\n";
		else
			print_detail(this->contact[index - 1]);
	}
}
