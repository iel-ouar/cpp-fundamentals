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
        Fixed(int const n);
        Fixed(float const n);
        float toFloat( void ) const;
        int toInt( void ) const;
        ////ex02
        //Comparison Operators
        bool operator>(Fixed const& object) const;
        bool operator>=(Fixed const& object) const;
        bool operator<(Fixed const& object) const;
        bool operator<=(Fixed const& object) const;
        bool operator==(Fixed const& object) const;
        bool operator!=(Fixed const& object) const;

        //Arithmetic Operators
        float operator+(Fixed const& object) const;
        float operator-(Fixed const& object) const;
        float operator*(Fixed const& object) const;
        float operator/(Fixed const& object) const;

        //pre-increment Operators
        Fixed operator++(void);
        Fixed operator--(void);
        //post-increment Operators
        Fixed operator++(int);
        Fixed operator--(int);

        //public overloaded member functions
        static Fixed& min(Fixed& first, Fixed& second);
        static Fixed const& min(Fixed const& first, Fixed const& second);
        static Fixed& max(Fixed& first, Fixed& second);
        static Fixed const& max(Fixed const& first, Fixed const& second);

};

std::ostream& operator<<(std::ostream& o, Fixed const& object);
