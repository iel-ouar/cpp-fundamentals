#pragma once

#include <exception>
#include <iostream>

// Orthodox Canonical Form
// Default constructor
template <typename T>
Array<T>::Array() : _array(NULL), _size(0)
{}

// Copy constructor
template <typename T>
Array<T>::Array(const Array& other) : _array(NULL), _size(0)
{
    *this = other;
}

// Assignment operator=
template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    if (this != &other)
    {
        delete[] _array;
        _size = other._size;
        _array = new T[_size];
        for (unsigned int i = 0; i < _size; i++)
            _array[i] = other._array[i];
    }
    return *this;
}

// Destructor
template <typename T>
Array<T>::~Array()
{
    delete[] _array;
}

// Parameterized constructor
template <typename T>
Array<T>::Array(unsigned int n)
{
    _size = n;
    _array = new T[_size]();
}

/////////////////////////////////////////////////////////////////////////////////////////////

// Subscript operator
template <typename T>
T& Array<T>::operator[](unsigned int index)
{
    if (index >= _size)
    {
        throw std::out_of_range("Index out of bounds");
    }
    return _array[index];
}

// Size getter
template <typename T>
unsigned int Array<T>::size() const
{
    return _size;
}
