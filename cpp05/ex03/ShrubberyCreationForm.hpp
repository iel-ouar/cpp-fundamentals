#pragma once

#include "AForm.hpp"
#include <fstream>

class ShrubberyCreationForm : public AForm
{
    private :
        std::string const _target;
    public :
    
    // Orthodox Canonical Form
    ShrubberyCreationForm(void);
    ShrubberyCreationForm(ShrubberyCreationForm const& object );
    ~ShrubberyCreationForm(void);

    //overload operator=
    ShrubberyCreationForm& operator=(ShrubberyCreationForm const& object);

    // Param Constructor
    ShrubberyCreationForm(std::string const& target );

    //method
    void execute(Bureaucrat const& executor) const;

    // Exceptions
    class GradeTooHighException : public std::exception
    {
        public :
            virtual const char* what() const throw();
    };
    class GradeTooLowException : public std::exception
    {
        public :
            virtual const char* what() const throw();
    };
    class FormNotSignedException : public std::exception
    {
        public :
            virtual const char* what() const throw();
    };
};