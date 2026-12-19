#include "Contact.hpp"

void    Contact::print_contact()
{
    std::cout << "First name     : " << _first_name << std::endl;
    std::cout << "Last name      : " << _last_name << std::endl;
    std::cout << "Nickname       : " << _nickname << std::endl;
    std::cout << "Phone number   :" << _phone_number << std::endl;
    std::cout << "Darkest secret :" << _darkest_secret << std::endl;
}
void    Contact::print_contacts()
{
    if (_first_name.length() <= 10)
        std::cout << std::right << std::setw(10) << _first_name << '|';
    else
        std::cout << std::right << std::setw(10) << _first_name.substr(0, 9) + "." << "|";
    if (_last_name.length() <= 10)
        std::cout << std::right << std::setw(10) << _last_name << '|';
    else
        std::cout << std::right << std::setw(10) << _last_name.substr(0, 9) + "." << "|";
    if (_nickname.length() <= 10)
        std::cout << std::right << std::setw(10) << _nickname << std::endl;
    else
        std::cout << std::right << std::setw(10) << _nickname.substr(0, 9) + "." << std::endl;
}

void    Contact::set_contact(std::string str[5])
{
    _first_name = str[0];
    _last_name = str[1];
    _nickname = str[2];
    _phone_number = str[3];
    _darkest_secret = str[4];
}
