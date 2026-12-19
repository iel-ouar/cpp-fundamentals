#pragma once

#include "Weapon.hpp"

class HumanA
{
    private:
        std::string _name;
        Weapon& _weapon;
    public:
        void    attack();
        HumanA(std::string name, Weapon& wapean);
};