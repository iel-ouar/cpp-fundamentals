#include "Harl.hpp"

void Harl::debug( void )
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger.\nI really do!" << std::endl;
}

void Harl::info( void )
{
    std::cout << "I cannot believe adding extra bacon costs more money.\nYou didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning( void )
{
    std::cout << "I think I deserve to have some extra bacon for free.\nI've been coming for years, whereas you started working here just last month." << std::endl;
}

void Harl::error( void )
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level )
{
    std::string names[4] = {"DEBUG","INFO","WARNING", "ERROR"};
    void (Harl::*functions[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

    for(int i = 0; i < 4; i++)
    {
        if (level == names[i])
        {
            (this->*functions[i])();
            return ;
        }
    }
    std::cout << "Wrong level : " << level << std::endl;
}

int get_index(std::string level)
{
    std::string names[4] = {"DEBUG","INFO","WARNING", "ERROR"};
    for(int i = 0; i < 4; i++)
    {
        if (level == names[i])
            return i;
    }
    return (-1);
}
