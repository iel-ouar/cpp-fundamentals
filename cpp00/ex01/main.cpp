#include "PhoneBook.hpp"

int main()
{
    PhoneBook pb;
    std::string command;

    std::cout << "___________ Welcome to PhoneBook ______________\n" << std::endl;
    while (true)
    {
        command = pb.read_input("what is your command (ADD, SEARCH or EXIT) : ");
        if (command == "ADD")
            pb.Add_Contact();
        else if (command == "SEARCH")
            pb.Search_Contact();
        else if (command == "EXIT")
            break;
    }
}