#include "Cat.hpp"

// Default constructor
Cat::Cat(void) : Animal("Cat")
{
    std::cout << this->_type << " 🐱 default constructor is called !" << std::endl;
}

// Copy constructor
Cat::Cat(Cat const& old_object)
: Animal(old_object)
{
    std::cout << "Cat 🐱 copy constructor is called !" << std::endl;
}

// Copy assignment operator
Cat& Cat::operator=(Cat const& object)
{
    (void)object;
    std::cout << "Cat 🐱 copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Cat::~Cat(void)
{
    std::cout << this->_type <<" 🐱 destructor is called !" << std::endl;
}


/////////////////////////////////////////////////////////////////////////////////////

void Cat::makeSound() const
{
    std::cout << this->_type << " : Meeeeeeeowwww 🐈" << std::endl;
}