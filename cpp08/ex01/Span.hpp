#pragma once

#include <iostream>
#include <vector>
#include <algorithm>
#include <exception>


class Span
{
    private:
        unsigned int _N;
        std::vector<int> _vector;
    public:
        // Orthodox Canonical Form
        Span(void);                             // Default Constructor
        Span(Span const& object);              // Copy Constructor
        Span& operator=(Span const& object);  // Copy assignment operator
        ~Span(void);                         // Distructor

        // Parametrize Constructor
        Span(unsigned int N);

        // Member functions
        void addNumber(int number);
        void addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
        int shortestSpan(void);
        int longestSpan(void);

        // Exception classes
        class SpanFullException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
        class NotEnoughNumbersException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
};