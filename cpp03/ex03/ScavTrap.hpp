#pragma once 

#include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap
{
    public:
        // Rthodox Canonical Form
        ScavTrap(void);                                // Default constructor
        ScavTrap(ScavTrap const& old_object);         // Copy constructor
        ScavTrap& operator=(ScavTrap const& object );// Copy assignment operator
        ~ScavTrap(void);                            // Destructor

        // Param constructor
        ScavTrap(std::string name);

        // Methods require 
        void attack(const std::string& target);
        void guardGate();
};