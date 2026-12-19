#pragma once

#include "Animal.hpp"

class Cat : public Animal
{
    public :
        // Orthodox Canonical Form
        Cat(void);                           // Default constructor
        Cat(Cat const& old_object);         // Copy constructor
        Cat& operator=(Cat const& object );// Copy assignment operator
        ~Cat(void);                       // Destructor

    void makeSound() const;
};