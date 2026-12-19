#include "Fixed.hpp"

const int Fixed::_fractional_bits = 8;

Fixed::Fixed(void) :_fixed_value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    this->_fixed_value = n << this->_fractional_bits; //_fractional_bits = 8
}

Fixed::Fixed(float const n)
{
    std::cout << "Float constructor called" << std::endl;
    this->_fixed_value = (int)roundf(n *(1 << this->_fractional_bits)); //_fractional_bits = 8
}

Fixed::Fixed(Fixed const& old_object)
{

    std::cout << "Copy constructor called" << std::endl;
    // _fixed_value = old_object.getRawBits();
    *this = old_object;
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
    return this->_fixed_value;
}

void    Fixed::setRawBits(int const raw)
{
    this->_fixed_value = raw;
}

float Fixed::toFloat(void) const
{
    return ((float)this->_fixed_value / (1 << this->_fractional_bits));
}

int Fixed::toInt(void) const
{
    return (this->_fixed_value >> this->_fractional_bits);
}

std::ostream& operator<<(std::ostream& o, Fixed const& object)
{
    o << object.toFloat();
    return o;
}