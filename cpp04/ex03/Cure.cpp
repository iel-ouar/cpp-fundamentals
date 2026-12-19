#include "Cure.hpp"

// Default constructor
Cure::Cure(void) : AMateria("cure")
{
    // std::cout << "Cure default constructor is called !" << std::endl;
}

// Copy constructor
Cure::Cure(Cure const& old_object) : AMateria(old_object)
{
    // std::cout << "Cure copy constructor is called !" << std::endl;
}

// Copy assignment operator
Cure& Cure::operator=(Cure const& object)
{
    (void)object;
    // std::cout << "Cure copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Cure::~Cure(void)
{
    // std::cout <<"Cure destructor is called !" << std::endl;
}

////////////////////////////////////////////////////////////////////////////////

AMateria* Cure::clone() const
{
    return (new Cure);
}

void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}