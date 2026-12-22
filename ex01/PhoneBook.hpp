#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include "Contact.hpp"

class PhoneBook
{
private:
    Contact contact[8];
public:
    PhoneBook();
    ~PhoneBook();
    void    ADD(int i);
    void    SEARCH(int i);
};




#endif