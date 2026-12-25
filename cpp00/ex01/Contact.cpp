#include "Contact.hpp"

Contact::Contact()
{
}

Contact::~Contact()
{
}

void Contact::set_firstName(std::string fname)
{
    firstName = fname;
}

std::string Contact::get_firstName() const
{
    return (firstName);
}
void Contact::set_lastName(std::string lname)
{
    lastName = lname;
}

std::string Contact::get_lastName() const
{
    return (lastName);
}

void Contact::set_nickname(std::string nname)
{
    nickname = nname;
}

std::string Contact::get_nickname() const
{
    return (nickname);
}
void Contact::set_phoneNumber(std::string number)
{
    phoneNumber = number;
}

std::string Contact::get_phoneNumber() const
{
    return (phoneNumber);
}
void Contact::set_darkestSecret(std::string secret)
{
    darkestSecret = secret;
}

std::string Contact::get_darkestSecret() const
{
    return (darkestSecret);
}
