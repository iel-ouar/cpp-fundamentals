#include "ScavTrap.hpp"


// Default constructor
ScavTrap::ScavTrap(void) : ClapTrap()
{
    _EnergyPoints = 50;
    std::cout << "ScavTrap defualt constructor is called !" << std::endl;
}


// Copy constructor
ScavTrap::ScavTrap(ScavTrap const& old_object) : ClapTrap(old_object)
{
    std::cout << "ScavTrap copy constructor is called !" << std::endl;
}


// Copy assignment operator
ScavTrap& ScavTrap::operator=(ScavTrap const& object)
{
    if (this != &object)
        ClapTrap::operator=(object);

    std::cout << "ScavTrap copy assignment operator is called !" << std::endl;
    return (*this);
}


// Destructor
ScavTrap::~ScavTrap(void)
{
    std::cout << "ScavTrap "<< this->_name <<" has been destroyed 🪦" << std::endl;
}


// Param constructor
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    this->_HitPoints = 100;
    this->_EnergyPoints = 50;
    this->_AttackDamage = 20;
    std::cout << "ScavTrap "<< this->_name <<" is ready for action 🤖" << std::endl;
}


/**********************************************************************************************************************/



void ScavTrap::attack(const std::string& target)
{
    if (this->_EnergyPoints == 0)
    {
        std::cout << "ScavTrap " << this->_name << " tries to attack, but has no energy left 🪫" << std::endl;
        return ;
    }
    else if (this->_HitPoints == 0)
    {
        std::cout << "ScavTrap " << this->_name << " can't attack because it has no hit points left 🛑" << std::endl;
        return ;
    }
    std::cout << "ScavTrap " << this->_name << " attacks "
        << target << ", causing "
        << this->_AttackDamage <<" points of damage ⚔️" << std::endl;
    this->_EnergyPoints--;
}

void ScavTrap::guardGate()
{
    if (this->_EnergyPoints == 0) 
    {
		std::cout << "ScavTrap " << this->_name << " can't do action, it has no more energy! 🪫" << std::endl;
		return;
	} 
    else if (this->_HitPoints == 0) 
    {
		std::cout << "ScavTrap " << this->_name << " can't do action, because it has no hit points left! 🛑 💀" << std::endl;
		return;
	}
	std::cout << "ScavTrap " << this->_name << " has entered in Gate keeper mode 🛡️" << std::endl;
	this->_EnergyPoints--;
}