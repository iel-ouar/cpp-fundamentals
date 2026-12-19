#include "WrongAnimal.hpp"

// Default constructor
WrongAnimal::WrongAnimal(void) 
: _type("WrongAnimal")
{
    std::cout << this->_type << "❌ default constructor is called !" << std::endl;
}

// Copy constructor
WrongAnimal::WrongAnimal(WrongAnimal const& old_object)
: _type(old_object._type)
{
    std::cout << "WrongAnimal❌ copy constructor is called !" << std::endl;
}

// Copy assignment operator
WrongAnimal& WrongAnimal::operator=(WrongAnimal const& object)
{
    (void)object;
    std::cout << "WrongAnimal❌ copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
WrongAnimal::~WrongAnimal(void)
{
    std::cout << this->_type << "❌ (WrongAnimal) destructor is called !" << std::endl;
}

// Parameterized Constructor
WrongAnimal::WrongAnimal(std::string type) : _type(type)
{
    std::cout << this->_type << "❌ (WrongAnimal) param constructor is called !" << std::endl;
}

///////////////////////////////////////////////////////////////////////////////////////

void WrongAnimal::makeSound() const
{
    std::cout << this->_type << " : WrongAnimal sound ❌" << std::endl;
}

std::string const& WrongAnimal::getType() const
{
    return (this->_type);
}