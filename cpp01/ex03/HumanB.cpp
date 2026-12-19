#include "HumanB.hpp"

void    HumanB::attack()
{
    if (_weapon)
        std::cout << _name << " attacks with their " << _weapon->getType() << std::endl;
    else
        std::cout << _name << "not have a weapon" << std::endl;
}

HumanB::HumanB(std::string name)
{
    this->_name = name;
}

void    HumanB::setWeapon(Weapon& weapon )
{
    this->_weapon = &weapon;
}