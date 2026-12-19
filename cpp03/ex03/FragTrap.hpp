#pragma once

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{
    public:
        // Rthodox Canonical Form
        FragTrap(void);                                // Default constructor
        FragTrap(FragTrap const& old_object);         // Copy constructor
        FragTrap& operator=(FragTrap const& object );// Copy assignment operator
        ~FragTrap(void);                            // Destructor

        // Param constructor
        FragTrap(std::string name);

        // Methods require 
        void highFivesGuys(void);
};