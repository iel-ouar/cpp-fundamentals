#pragma once

#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
    private :
        std::string const _target;
    public :
    // Orthodox Canonical Form
    PresidentialPardonForm(void);
    PresidentialPardonForm(PresidentialPardonForm const& object );
    ~PresidentialPardonForm(void);

    //overload operator=
    PresidentialPardonForm& operator=(PresidentialPardonForm const& object);

    // Param Constructor
    PresidentialPardonForm(std::string const& target );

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