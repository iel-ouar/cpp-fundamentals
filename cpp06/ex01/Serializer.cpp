#include "Serializer.hpp"

// Orthodox Canonical Form
// Default constructor
Serializer::Serializer(void)
{
}

// Copy constructor
Serializer::Serializer(Serializer const& object)
{
    (void)object;
}

// Destructor
Serializer::~Serializer(void)
{
}

// Copy assignment operator
Serializer& Serializer::operator=(Serializer const& object )
{
    (void)object;
    return (*this);
}

// serialize a pointer to a uintptr_t
uintptr_t Serializer::serialize(Data* ptr)
{
    return (reinterpret_cast<uintptr_t>(ptr));
}

// deserialize a uintptr_t to a pointer
Data* Serializer::deserialize(uintptr_t raw)
{
    return (reinterpret_cast<Data*>(raw));
}
