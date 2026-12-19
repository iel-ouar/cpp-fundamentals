#pragma once

#include <iostream>

class ScalarConverter
{
    private :
        // Orthodox Canonical Form
        ScalarConverter(void);                                  // Default constructor
        ScalarConverter(ScalarConverter const& object);        // Copy constructor
        ~ScalarConverter(void);                               // Destructor

        // overload operator=
        ScalarConverter& operator=(ScalarConverter const& object ); // Copy assignment operator
    public :
        static void convert(std::string literal);
};