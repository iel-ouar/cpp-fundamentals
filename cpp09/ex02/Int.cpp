#include "Int.hpp"

size_t Int::count = 0;
// orthodox canonical form
// default constructor
Int::Int()
{
    pos = 0;
    number = 0; 
}

// copy constructor
Int::Int(const Int &other)
{
    *this = other;
}

// copy assignment operator
Int &Int::operator=(const Int &other)
{
    if (this != &other)
    {
        number = other.number;
        pos = other.pos;
        for (int i = 0; i < pos; i++)
            array[i] = other.array[i];
    }
    return *this;
}

// destructor
Int::~Int()
{
}

Int::Int(int n)
{
    number = n;
    pos = 0;
}

//////////////////////////////////////////////////////////////////////////////

bool Int::operator<(const Int &other)
{
    count++;
    return number < other.number;
}

int Int::getnumber() const
{
    return number;
}

void Int::pushIndex(int index)
{
    array[pos] = index;
    pos++;
}

int Int::popIndex()
{
    // std::cout << "pos = " << pos << std::endl;
    return array[--pos];
}

std::ostream& operator<<(std::ostream& out, Int const& object)
{
    out <<  object.getnumber();
    return out;
}
