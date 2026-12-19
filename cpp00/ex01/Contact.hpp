#pragma once

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
class Contact
{
    private :
        std::string _first_name;
        std::string _last_name;
        std::string _nickname;
        std::string _phone_number;
        std::string _darkest_secret;
    public :
        void    set_contact(std::string str[5]);
        void    print_contact();
        void    print_contacts();
};