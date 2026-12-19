#pragma once

#include <iostream>

class Fixed
{
    private:
        int _fixed_value;
        static const int _fractional_bits;
    public:
        Fixed(void);
        Fixed(Fixed& old_object);
        ~Fixed(void);
        Fixed& operator=(Fixed const& object);

        int getRawBits( void ) const;
        void setRawBits( int const raw );
};