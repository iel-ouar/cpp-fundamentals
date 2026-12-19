#pragma once

#include <iostream>
#include "AMateria.hpp"

class Cure : public AMateria
{
    public:
        // Orthodox Canonical Form
        Cure(void);                            // Default constructor
        Cure(Cure const& old_object);         // Copy constructor
        Cure& operator=(Cure const& object );// Copy assignment operator
        ~Cure(void);                        // Destructor

        AMateria* clone() const;
        void use(ICharacter& target);
};