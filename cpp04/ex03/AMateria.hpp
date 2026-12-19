#pragma once

#include <iostream>
#include "ICharacter.hpp"

class AMateria
{
    protected:
        std::string _type;
    public:
        // Orthodox Canonical Form
        AMateria(void);                                // Default constructor
        AMateria(AMateria const& old_object);         // Copy constructor
        AMateria& operator=(AMateria const& object );// Copy assignment operator
        virtual ~AMateria(void);                    // Destructor

        // Parameterized Constructor
        AMateria(std::string const & type);

        std::string const & getType() const; //Returns the materia type
        virtual AMateria* clone() const = 0;
        virtual void use(ICharacter& target);
};