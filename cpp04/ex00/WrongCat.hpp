#pragma once

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
    public :
        // Orthodox Canonical Form
        WrongCat(void);                                // Default constructor
        WrongCat(WrongCat const& old_object);         // Copy constructor
        WrongCat& operator=(WrongCat const& object );// Copy assignment operator
        ~WrongCat(void);                            // Destructor

    void makeSound() const;
};