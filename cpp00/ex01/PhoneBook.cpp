#include "PhoneBook.hpp"

std::string   PhoneBook::read_input(std::string message)
{
    std::string command = "";
    do
    {
        std::cout << message;
        std::getline(std::cin, command);
        if (std::cin.eof())
            exit(0);
    } while (command == "");
    return (command);
}

void    PhoneBook::Add_Contact()
{
    std::string str[5];
    _index = _index % 7;
    str[0] = read_input("First name     : ");
    str[1] = read_input("Last name      : ");
    str[2] = read_input("nickname       : ");
    str[3] = read_input("Phone number   : ");
    str[4] = read_input("Darkest secret : ");
    _contacts[_index].set_contact(str);
    ++_index;
}

PhoneBook::PhoneBook()
{
    _index = 0;
}

int    PhoneBook::check_index(std::string s)
{
    if (s.length() != 1)
        return (-1);
    if (std::isdigit(s[0]))
        return (s[0] - '0');
    else
        return (-1);
}

void    PhoneBook::Search_Contact()
{
    std::string input;
    int i = 0;
    int index = -1;
    std::cout << "index     |first name|last name |nickname  \n";

    while (i < _index)
    {
        std::cout << i << "         " << '|';
        _contacts[i].print_contacts();
        i++;
    }
    do
    {
        input = read_input("Which index did you choose : ");
        index = check_index(input);
        if (index >= 0 && index < i)
            _contacts[index].print_contact();
        else
        {
            std::cout << "The index is incorrect or out of range" << std::endl;
            index = -1;
        }
    } while (index == -1);
    
}
