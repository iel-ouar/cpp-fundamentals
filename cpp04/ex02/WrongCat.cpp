#include "WrongCat.hpp"

// Default constructor
WrongCat::WrongCat(void) : WrongAnimal("WrongCat")
{
    std::cout << this->_type << "❌ default constructor is called !" << std::endl;
}

// Copy constructor
WrongCat::WrongCat(WrongCat const& old_object)
: WrongAnimal(old_object)
{
    std::cout << "WrongCat❌ copy constructor is called !" << std::endl;
}

// Copy assignment operator
WrongCat& WrongCat::operator=(WrongCat const& object)
{
    (void)object;
    std::cout << "WrongCat❌ copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
WrongCat::~WrongCat(void)
{
    std::cout << this->_type <<"❌ destructor is called !" << std::endl;
}


/////////////////////////////////////////////////////////////////////////////////////

void WrongCat::makeSound() const
{
    std::cout << this->_type << " : Wrong Meow 🦁❌" << std::endl;
}