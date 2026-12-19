#pragma once

template <typename T> class Array
{
    private:
        T*              _array;
        unsigned int    _size;
    public:
        //Orthodox Canonical Form
        Array();                                // Default constructor
        Array(const Array& other);             // Copy constructor
        Array& operator=(const Array& other); // Assignment operator=
        ~Array();                            // Destructor
        
        // Parameterized constructor
        Array(unsigned int n);

        // Subscript operator
        T& operator[](unsigned int index);
        
        // Size getter
        unsigned int size() const;
};

#include "Array.tpp"