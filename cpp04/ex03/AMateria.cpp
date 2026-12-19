#include "AMateria.hpp"

// Default constructor
AMateria::AMateria(void) 
: _type("We don't Know")
{
    // std::cout << "AMateria default constructor is called !" << std::endl;
}

// Copy constructor
AMateria::AMateria(AMateria const& old_object)
: _type(old_object._type)
{
    // std::cout << "AMateria copy constructor is called !" << std::endl;
}

// Copy assignment operator
AMateria& AMateria::operator=(AMateria const& object)
{
    (void)object;
    // std::cout << "AMateria copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
AMateria::~AMateria(void)
{
    // std::cout <<"AMateria destructor is called !" << std::endl;
}

// Parameterized Constructor
AMateria::AMateria(std::string const& type) : _type(type)
{
    // std::cout << this->_type << "AMateria parameterized constructor is called !" << std::endl;
}

///////////////////////////////////////////////////////////////////////////////////////

std::string const& AMateria::getType() const
{
    return (this->_type);
}

void AMateria::use(ICharacter& target)
{
    (void)target;
}
