#pragma once

#include <iostream>
#include <vector>

class Int
{
    private:
        int number;
        int array[100];
        int pos;
    public:
        static size_t count;
        void pushIndex(int i);
        int popIndex();
        // orthodox canonical form
        Int(); // default constructor
        Int(const Int &other); // copy constructor
        Int &operator=(const Int &other); // copy assignment operator
        ~Int(); // destructor

        Int(int n);
        bool operator<(const Int &other);
        int getnumber() const;
};

std::ostream& operator<<(std::ostream& out, Int const& object);