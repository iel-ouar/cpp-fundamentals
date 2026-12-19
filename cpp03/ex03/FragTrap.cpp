#include "FragTrap.hpp"

// Default constructor
FragTrap::FragTrap(void) : ClapTrap()
{
    _HitPoints = 100;
    _AttackDamage = 30;
    std::cout << "FragTrap default constructor is called !" << std::endl;
}

// Copy constructor
FragTrap::FragTrap(FragTrap const& old_object) : ClapTrap(old_object)
{
    std::cout << "FragTrap copy constructor is called !" << std::endl;
}

// Copy assignment operator
FragTrap& FragTrap::operator=(FragTrap const& object)
{
    if (this != &object)
        ClapTrap::operator=(object);
    
    std::cout << "FragTrap copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
FragTrap::~FragTrap(void)
{
    std::cout << "FragTrap "<< this->_name <<" has been destroyed 🪦" << std::endl;
}


// Param constructor
FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->_HitPoints = 100;
    this->_EnergyPoints = 100;
    this->_AttackDamage = 30;
    std::cout << "FragTrap "<< this->_name <<" is ready for action 🤖" << std::endl;
}


/**********************************************************************************************************************/


void FragTrap::highFivesGuys()
{
    if (this->_EnergyPoints == 0) 
    {
		std::cout << "FragTrap " << this->_name << " can't do action, it has no more energy! 🪫" << std::endl;
		return;
	} 
    else if (this->_HitPoints == 0) 
    {
		std::cout << "FragTrap " << this->_name << " can't do action, because it has no hit points left! 🛑 💀" << std::endl;
		return;
	}
	std::cout << "FragTrap " << this->_name << " is asking for a positive high five 🙌" << std::endl;
	this->_EnergyPoints--;
}