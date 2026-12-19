#include "Dog.hpp"

// Default constructor
Dog::Dog(void) : Animal("Dog")
{
    std::cout << this->_type << " 🐶 default constructor is called !" << std::endl;
}

// Copy constructor
Dog::Dog(Dog const& old_object)
: Animal(old_object)
{
    std::cout << "Dog 🐶 copy constructor is called !" << std::endl;
}

// Copy assignment operator
Dog& Dog::operator=(Dog const& object)
{
    (void)object;
    std::cout << "Dog 🐶 copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Dog::~Dog(void)
{
    std::cout << this->_type <<" 🐶 destructor is called !" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << this->_type << " : Wooooooffffff 🐕" << std::endl;
}