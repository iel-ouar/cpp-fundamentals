#pragma once

#include <iostream>

class WrongAnimal
{
    protected :
        std::string const _type;
    public :
        // Orthodox Canonical Form
        WrongAnimal(void);                                   // Default constructor
        WrongAnimal(WrongAnimal const& old_object);         // Copy constructor
        WrongAnimal& operator=(WrongAnimal const& object );// Copy assignment operator
        ~WrongAnimal(void);                               // Destructor

        // Param Constructor
        WrongAnimal(std::string type);

        void makeSound() const;
        std::string const& getType() const;

};