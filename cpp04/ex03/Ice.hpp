#pragma once

#include <iostream>
#include "AMateria.hpp"

class Ice : public AMateria
{
    public:
        // Orthodox Canonical Form
        Ice(void);                           // Default constructor
        Ice(Ice const& old_object);         // Copy constructor
        Ice& operator=(Ice const& object );// Copy assignment operator
        ~Ice(void);                       // Destructor

        AMateria* clone() const;
        void use(ICharacter& target);
};