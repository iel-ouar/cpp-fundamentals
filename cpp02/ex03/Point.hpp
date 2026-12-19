#pragma once

#include "Fixed.hpp"

class Point
{
    private :
        Fixed const _x;
        Fixed const _y;
    public :
        Point(void);
        Point(float const x, float const y);
        Point(Point const& old_object);
        Point& operator=(Point const& object);
        ~Point(void);

        Fixed const& getY(void) const;
        Fixed const& getX(void) const;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);