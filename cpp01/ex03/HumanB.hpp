#pragma once

#include "Weapon.hpp"

class HumanB
{
    private:
        std::string _name;
        Weapon* _weapon;
    public:
        void    attack();
        HumanB(std::string name);
        void setWeapon(Weapon& weapon);
};