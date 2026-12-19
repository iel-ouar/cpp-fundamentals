#include "DiamondTrap.hpp"


// Default constructor
DiamondTrap::DiamondTrap(void) : ClapTrap(), _name("Default Boos")
{
    std::cout << "DiamondTrap default constructor is called !" << std::endl;
}

// Copy constructor
DiamondTrap::DiamondTrap(DiamondTrap const& old_object) : ClapTrap(old_object)
{
    std::cout << "DiamondTrap copy constructor is called !" << std::endl;
}

// Copy assignment operator
DiamondTrap& DiamondTrap::operator=(DiamondTrap const& object)
{
    if (this != &object)
    {
        ClapTrap::operator=(object);
        _name = object._name;
    }

    std::cout << "DiamondTrap copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
DiamondTrap::~DiamondTrap(void)
{
    std::cout << "DiamondTrap "<< this->_name <<" has been destroyed 🪦" << std::endl;
}


// Param constructor
DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), _name(name)
{
    std::cout << "DiamondTrap "<< this->_name <<" is ready for action 🤖" << std::endl;
}


/**********************************************************************************************************************/

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name is: " << _name << "\n";
    std::cout << "ClapTrap name is: " << ClapTrap::_name << std::endl;

}

void DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}