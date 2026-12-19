#include "Point.hpp"

static Fixed area(Point const p, Point const a, Point const b)
{
    Fixed AB_x(b.getX() - a.getX());
    Fixed AB_y(b.getY() - a.getY());
    Fixed AP_x(p.getX() - a.getX());
    Fixed AP_y(p.getY() - a.getY());

    return (AB_x * AP_y - AB_y * AP_x);
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    Fixed ab = area(point, a, b);
    Fixed bc = area(point, b, c);
    Fixed ca = area(point, c, a);

    if (ab == 0 || bc == 0 || ca == 0)
        return (false);
    
    if (ab > 0 && bc > 0 && ca > 0)
        return (true);
    
    if (ab < 0 && bc < 0 && ca < 0)
        return (true);
    return (false);
}