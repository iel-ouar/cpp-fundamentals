#pragma once

#include <iostream>
#include <algorithm>
#include <exception>
#include <iterator>

class NotFound : public std::exception
{
    public:
        virtual const char* what() const throw()
        {
            return ("Number not found !");
        }
};

template <typename T>
    typename T::iterator easyfind(T& container, int n)
    {
        typename T::iterator it;
        
        it = std::find(container.begin(), container.end(), n);
        if (it == container.end())
            throw NotFound();
        return (it);
    }