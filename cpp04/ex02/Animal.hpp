#pragma once

#include <iostream>

class Animal
{
    protected :
        std::string const _type;
    public :
        // Orthodox Canonical Form
        Animal(void);                              // Default constructor
        Animal(Animal const& old_object);         // Copy constructor
        Animal& operator=(Animal const& object );// Copy assignment operator
        virtual ~Animal(void);                  // Destructor

        // Param Constructor
        Animal(std::string type);

        virtual void makeSound() const = 0;
        std::string const& getType() const;

};