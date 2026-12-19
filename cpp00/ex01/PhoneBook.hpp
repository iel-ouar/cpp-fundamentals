#pragma once

#include "Contact.hpp"


class PhoneBook
{
    private :
        Contact _contacts[8];
        int     _index;
        int     check_index(std::string s);
    public :
        std::string read_input(std::string message);
        PhoneBook();
        void    Add_Contact();
        void    Search_Contact();
};


