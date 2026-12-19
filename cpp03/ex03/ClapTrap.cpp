#include "ClapTrap.hpp"

// Default constructor
ClapTrap::ClapTrap(void) 
: _name("Default Boss")  , _HitPoints(999) , _EnergyPoints(999) , _AttackDamage(999)
{
    std::cout << "ClapTrap default constructor is called !" << std::endl;
}

// Copy constructor
ClapTrap::ClapTrap(ClapTrap const& old_object)
: _name(old_object._name) , _HitPoints(old_object._HitPoints) , 
_EnergyPoints(old_object._EnergyPoints) , _AttackDamage(old_object._AttackDamage)
{
    std::cout << "ClapTrap copy constructor is called !" << std::endl;
}

// Copy assignment operator
ClapTrap& ClapTrap::operator=(ClapTrap const& object)
{
    if (this != &object)
    {
        this->_name = object._name;
        this->_HitPoints = object._HitPoints;
        this->_EnergyPoints = object._EnergyPoints;
        this->_AttackDamage = object._AttackDamage;
    }
    std::cout << "ClapTrap copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
ClapTrap::~ClapTrap(void)
{
    std::cout << "ClapTrap "<< this->_name <<" has been destroyed 🪦" << std::endl;
}


// Param constructor
ClapTrap::ClapTrap(std::string name)
: _name(name) , _HitPoints(10) , _EnergyPoints(10) , _AttackDamage(0)
{
    std::cout << "ClapTrap "<< this->_name <<" is ready for action 🤖" << std::endl;
}


/**********************************************************************************************************************/



void ClapTrap::attack(const std::string& target)
{
    if (_EnergyPoints == 0)
    {
        std::cout << "ClapTrap " << this->_name << " tries to attack, but has no energy left 🪫" << std::endl;
        return ;
    }
    else if (_HitPoints == 0)
    {
        std::cout << "ClapTrap " << this->_name << " can't attack because it has no hit points left ❤️‍🩹" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << this->_name << " attacks "
        << target << ", causing "
        << this->_AttackDamage <<" points of damage ⚔️" << std::endl;
    this->_EnergyPoints--;
}


void ClapTrap::takeDamage(unsigned int amount)
{
    if (this->_HitPoints >= amount)
        this->_HitPoints -= amount;
    else
        this->_HitPoints = 0;
    std::cout << "ClapTrap " << this->_name << " takes " << amount << " points of damage 💥" << std::endl;
    if (this->_HitPoints == 0)
    {
        std::cout << "ClapTrap " << this->_name << " is out of hit points and shuts down 💀" << std::endl;
        return ;
    }
}


void ClapTrap::beRepaired(unsigned int amount)
{
    if (_EnergyPoints == 0)
    {
        std::cout << "ClapTrap " << this->_name << " wants to repair, but has no energy left 🪫" << std::endl;
        return ;
    }
    else if (_HitPoints == 0)
    {
        std::cout << "ClapTrap " << this->_name << " can't repair itself because it has no hit points left ❤️‍🩹" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << this->_name << " repairs itself and recovers "<< amount << " hit points 🔧" << std::endl;
    this->_HitPoints += amount;
    this->_EnergyPoints--;
}


// // Method i need it
// void ClapTrap::print_data()
// {
//     std::cout << "ClapTrap " << this->_name << " Status :\nEnergy Points 🔋   = " << _EnergyPoints << std::endl;
//     std::cout << "Hit Points    ❤️‍🩹  = " << _HitPoints << std::endl;
//     std::cout << "Attack Damage 💥   = " << _AttackDamage << std::endl;
// }