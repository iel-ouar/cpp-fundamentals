#pragma once

#include <iostream>

template <typename T>
    void iter(T *array, size_t const length, void (*f)(T&))
    {
        if (!array || !f)
            return ;
        for (size_t i = 0; i < length; i++)
            f(array[i]);
    }

template <typename T>
    void iter(T *array, size_t const length, void (*f)(const T&))
    {
        if (!array || !f)
            return ;
        for (size_t i = 0; i < length; i++)
            f(array[i]);
    }

template <typename T>
    void print(const T& element)
    {
        std::cout << element << std::endl;
    }
