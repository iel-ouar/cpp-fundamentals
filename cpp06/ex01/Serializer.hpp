#pragma once

#include <iostream>
# include "Data.hpp"

class Serializer
{
    private :
    // Orthodox Canonical Form
        Serializer(void);                             // Default constructor
        Serializer(Serializer const& object);        // Copy constructor
        ~Serializer(void);                          // Destructor

        // overload operator=
        Serializer& operator=(Serializer const& object ); // Copy assignment operator
    
    public:
        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);
};