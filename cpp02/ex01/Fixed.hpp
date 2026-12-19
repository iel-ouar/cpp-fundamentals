#pragma once

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int _fixed_value;
        static const int _fractional_bits;
    public:
        Fixed(void);
        Fixed(Fixed const& old_object);
        ~Fixed(void);
        Fixed& operator=(Fixed const& object);

        int getRawBits( void ) const;
        void setRawBits( int const raw );

        //add from ex01
        Fixed(int const n);
        Fixed(float const n);
        float toFloat( void ) const;
        int toInt( void ) const;
};

std::ostream& operator<<(std::ostream& o, Fixed const& object);
