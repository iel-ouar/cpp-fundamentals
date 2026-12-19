#pragma once

#include <iostream>

class Brain
{
    protected :
        std::string ideas[100];
    public :
        // Orthodox Canonical Form
        Brain(void);                             // Default constructor
        Brain(Brain const& old_object);         // Copy constructor
        Brain& operator=(Brain const& object );// Copy assignment operator
        virtual ~Brain(void);                 // Destructor

};