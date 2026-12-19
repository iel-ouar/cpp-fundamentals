#include "Fixed.hpp"

const int Fixed::_fractional_bits = 8;

Fixed::Fixed(void) :_fixed_value(0)
{
    // std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const n)
{
    // std::cout << "Int constructor called" << std::endl;
    this->_fixed_value = n << this->_fractional_bits; //_fractional_bits = 8
}

Fixed::Fixed(float const n)
{
    // std::cout << "Float constructor called" << std::endl;
    this->_fixed_value = (int)roundf(n *(1 << this->_fractional_bits)); //_fractional_bits = 8
}

Fixed::Fixed(Fixed const& old_object)
{

    // std::cout << "Copy constructor called" << std::endl;
    // _fixed_value = old_object.getRawBits();
    *this = old_object;
}

Fixed& Fixed::operator=(Fixed const& object)
{
    // std::cout << "Copy assignment operator called" << std::endl;
    this->_fixed_value = object.getRawBits();
    return (*this);
}

Fixed::~Fixed(void)
{
    // std::cout << "Destructor called" << std::endl;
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

std::ostream& operator<<(std::ostream& out, Fixed const& object)
{
    out << object.toFloat();
    return out;
}
//ex02

//Arithmetic Operators

float Fixed::operator+(Fixed const& object) const
{
    return (this->toFloat() + object.toFloat());
}

float Fixed::operator-(Fixed const& object) const
{
    return (this->toFloat() - object.toFloat());
}

float Fixed::operator*(Fixed const& object) const
{
    return (this->toFloat() * object.toFloat());
}

float Fixed::operator/(Fixed const& object) const
{
    return (this->toFloat() / object.toFloat());
}

//Comparison Operators

bool Fixed::operator>(Fixed const& object) const
{
    if (this->toFloat() > object.toFloat())
        return (true);
    return (false);
}

bool Fixed::operator>=(Fixed const& object) const
{
    if (this->toFloat() >= object.toFloat())
        return (true);
    return (false);
}

bool Fixed::operator<(Fixed const& object) const
{
    if (this->toFloat() < object.toFloat())
        return (true);
    return (false);
}

bool Fixed::operator<=(Fixed const& object) const
{
    if (this->toFloat() <= object.toFloat())
        return (true);
    return (false);
}

bool Fixed::operator==(Fixed const& object) const
{
    if (this->toFloat() == object.toFloat())
        return (true);
    return (false);
}

bool Fixed::operator!=(Fixed const& object) const
{
    if (this->toFloat() != object.toFloat())
        return (true);
    return (false);
}

//pre-increment Operators

Fixed Fixed::operator++(void)
{
    this->_fixed_value++;
    return (*this);
}

Fixed Fixed::operator--(void)
{
    this->_fixed_value--;
    return (*this);
}

//post-increment Operators

Fixed Fixed::operator++(int)
{
    Fixed tmp = *this;
    this->_fixed_value++;
    return (tmp);
}

Fixed Fixed::operator--(int)
{
    Fixed tmp = *this;
    this->_fixed_value--;
    return (tmp);
}

//public overloaded member functions

Fixed& Fixed::min(Fixed& first, Fixed& second)
{
    if(first < second)
        return (first);
    return (second);
}

Fixed const& Fixed::min(Fixed const& first, Fixed const& second)
{
    if(first < second)
        return (first);
    return (second);
}

Fixed& Fixed::max(Fixed& first, Fixed& second)
{
    if(first > second)
        return (first);
    return (second);
}

Fixed const& Fixed::max(Fixed const& first, Fixed const& second)
{
    if(first > second)
        return (first);
    return (second);
}
