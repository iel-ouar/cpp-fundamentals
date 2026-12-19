#pragma once

#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public FragTrap , public ScavTrap
{
    private:
        std::string     _name;
        DiamondTrap(void);                                   // Default constructor
    public:
        // Rthodox Canonical Form
        DiamondTrap(DiamondTrap const& old_object);         // Copy constructor
        DiamondTrap& operator=(DiamondTrap const& object );// Copy assignment operator
        ~DiamondTrap(void);                               // Destructor

        // Param constructor
        DiamondTrap(std::string name);
        
        // Methods require 
        void attack(const std::string& target);
        void whoAmI();
};