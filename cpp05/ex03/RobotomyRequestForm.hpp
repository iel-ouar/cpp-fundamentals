#pragma once

#include "AForm.hpp"
#include <string>
#include <stdlib.h>
#include <time.h>

class RobotomyRequestForm : public AForm
{
    private :
        std::string const _target;
    public :

    // Orthodox Canonical Form
    RobotomyRequestForm(void);
    RobotomyRequestForm(RobotomyRequestForm const& object );
    ~RobotomyRequestForm(void);

    //overload operator=
    RobotomyRequestForm& operator=(RobotomyRequestForm const& object);

    // Param Constructor
    RobotomyRequestForm(std::string const& target );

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