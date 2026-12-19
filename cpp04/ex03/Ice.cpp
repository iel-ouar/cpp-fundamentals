#include "Ice.hpp"

// Default constructor
Ice::Ice(void) : AMateria("ice")
{
    // std::cout << "Ice default constructor is called !" << std::endl;
}

// Copy constructor
Ice::Ice(Ice const& old_object) : AMateria(old_object)
{
    // std::cout << "Ice copy constructor is called !" << std::endl;
}

// Copy assignment operator
Ice& Ice::operator=(Ice const& object)
{
    (void)object;
    // std::cout << "Ice copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Ice::~Ice(void)
{
    // std::cout <<"Ice destructor is called !" << std::endl;
}

////////////////////////////////////////////////////////////////////////////////

AMateria* Ice::clone() const
{
    return (new Ice);
}

void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}