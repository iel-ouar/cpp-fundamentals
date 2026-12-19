#include "Fixed.hpp"

const int Fixed::_fractional_bits = 8;

Fixed::Fixed(void) :_fixed_value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(Fixed& old_object)
{
    std::cout << "Copy constructor called" << std::endl;
    _fixed_value = old_object.getRawBits();
}

Fixed& Fixed::operator=(Fixed const& object)
{
    std::cout << "Copy assignment operator called" << std::endl;
    this->_fixed_value = object.getRawBits();
    return (*this);
}

Fixed::~Fixed(void)
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return this->_fixed_value;
}

void    Fixed::setRawBits(int const raw)
{
    this->_fixed_value = raw;
}