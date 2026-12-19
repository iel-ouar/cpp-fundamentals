#pragma once

#include "Animal.hpp"

class Dog : public Animal
{
    public :
        // Orthodox Canonical Form
        Dog(void);                           // Default constructor
        Dog(Dog const& old_object);         // Copy constructor
        Dog& operator=(Dog const& object );// Copy assignment operator
        ~Dog(void);                       // Destructor

    void makeSound() const;
};