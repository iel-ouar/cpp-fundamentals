#include "Animal.hpp"

// Default constructor
Animal::Animal(void) 
: _type("Animal")
{
    std::cout << "(Animal) default constructor is called !" << std::endl;
}

// Copy constructor
Animal::Animal(Animal const& old_object)
: _type(old_object._type)
{
    std::cout << "(Animal) copy constructor is called !" << std::endl;
}

// Copy assignment operator
Animal& Animal::operator=(Animal const& object)
{
    (void)object;
    std::cout << "(Animal) copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Animal::~Animal(void)
{
    std::cout << this->_type << "(Animal) destructor is called !" << std::endl;
}

// Parameterized Constructor
Animal::Animal(std::string type) : _type(type)
{
    std::cout << this->_type << "(Animal) parameterized constructor is called !" << std::endl;
}

///////////////////////////////////////////////////////////////////////////////////////

void Animal::makeSound() const
{
    std::cout << this->_type << " : Animal sound " << std::endl;
}

std::string const& Animal::getType() const
{
    return (this->_type);
}