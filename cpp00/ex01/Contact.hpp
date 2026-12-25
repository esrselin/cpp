#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
    private:
        std::string firstName;
        std::string lastName;
        std::string nickname;
        std::string phoneNumber;
        std::string darkestSecret;

    public:
        Contact();
        ~Contact();
        std::string get_firstName() const;
        std::string get_lastName() const;
        std::string get_nickname() const;
        std::string get_phoneNumber() const;
        std::string get_darkestSecret() const;
        void        set_firstName(std::string str);
        void        set_lastName(std::string str);
        void        set_nickname(std::string str);
        void        set_phoneNumber(std::string str);
        void        set_darkestSecret(std::string str);
};

#endif
