#include "ScalarConverter.hpp"
#include "ScalarValue.hpp"

// Orthodox Canonical Form
// default constructor
ScalarConverter::ScalarConverter(void)
{}

// Copy constructor
ScalarConverter::ScalarConverter(ScalarConverter const& object)
{
    (void)object;
}

// Destructor
ScalarConverter::~ScalarConverter(void)
{}

// Copy assignment operator
ScalarConverter& ScalarConverter::operator=(ScalarConverter const& object )
{
    (void)object;
    return (*this);
}

// Static member function to convert a string literal to various scalar types
void ScalarConverter::convert(std::string literal)
{
    try
    {
        ScalarValue value(literal);
        value.printAll();
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}