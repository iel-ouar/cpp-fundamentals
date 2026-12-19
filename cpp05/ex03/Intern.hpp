#pragma once

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

class Intern
{
    public :
    // Othrodox Canonical Form
    Intern();                      // Default constructor
    Intern(const Intern &object); // Copy constructor
    ~Intern();                   // Destructor
    Intern& operator=(const Intern &object); // Copy assignment operator

    // Member Function
    AForm* makeForm(const std::string &formName, const std::string &target);

    // Exception Class
    class FormNotFoundException : public std::exception
    {
        public :
            virtual const char* what() const throw();
    };
};