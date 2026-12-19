#include "Dog.hpp"

// Default constructor
Dog::Dog(void) : Animal("Dog")
{
    this->_brain = new Brain();
    std::cout << this->_type << " 🐶 default constructor is called !" << std::endl;
}

// Copy constructor
Dog::Dog(Dog const& old_object) : Animal(old_object)
{
    this->_brain = new Brain(*old_object._brain);
    std::cout << "Dog 🐶 copy constructor is called !" << std::endl;
}

// Copy assignment operator
Dog& Dog::operator=(Dog const& object)
{
    if (this != &object)
    {
        delete this->_brain;
        this->_brain = new Brain();
        *this->_brain = *object._brain;
    }
    std::cout << "Dog 🐶 copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Dog::~Dog(void)
{
    delete (this->_brain);
    std::cout << this->_type <<" 🐶 destructor is called !" << std::endl;
}

/////////////////////////////////////////////////////////////////////////////////

void Dog::makeSound() const
{
    std::cout << this->_type << " : Wooooooffffff 🐕" << std::endl;
}