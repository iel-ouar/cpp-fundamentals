#pragma once

#include <iostream>

class RPN
{
    public:
    //orthodox canonical form
    RPN(); //default constructor
    RPN(const RPN& other); //copy constructor
    RPN& operator=(const RPN& other); //copy assignment operator
    ~RPN(); //destructor

    //member function
    int calculate(const std::string& expression);
};