#pragma once

#include "Animal.hpp"
#include "Brain.hpp"


class Dog : public Animal
{
    private:
        Brain *_brain;
    public :
        // Orthodox Canonical Form
        Dog(void);                           // Default constructor
        Dog(Dog const& old_object);         // Copy constructor
        Dog& operator=(Dog const& object );// Copy assignment operator
        ~Dog(void);                       // Destructor

    void makeSound() const;
};