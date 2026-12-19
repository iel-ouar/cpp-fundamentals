#pragma once

#include <iostream>

class ClapTrap
{
    protected:
        std::string     _name;
        unsigned int    _HitPoints;
        unsigned int    _EnergyPoints;
        unsigned int    _AttackDamage;
    public:
        // Rthodox Canonical Form
        ClapTrap(void);                                // Default constructor
        ClapTrap(ClapTrap const& old_object);         // Copy constructor
        ClapTrap& operator=(ClapTrap const& object );// Copy assignment operator
        ~ClapTrap(void);                            // Destructor

        // Param constructor
        ClapTrap(std::string name);

        // Methods require 
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);

        // // Method i need it
        // void print_data();
};