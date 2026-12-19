#include "Point.hpp"

Point::Point(void) : _x(0), _y(0)
{

}

Point::Point(float const x, float const y) : _x(x) , _y(y)
{

}

Point::Point(Point const& old_object) : _x(old_object._x) , _y(old_object._y)
{

}

Point& Point::operator=(Point const& object)
{
    (void)object;
    return (*this);
}

Point::~Point(void)
{

}

Fixed const& Point::getY(void) const
{
    return (this->_y);
}

Fixed const& Point::getX(void) const
{
    return (this->_x);
}
