#pragma once

#include <iostream>


class Bureaucrat
{
    protected :
        std::string const _name;
        int              _grade;
    public :
        // Orthodox Canonical Form
        Bureaucrat(void);                                  // Default constructor
        Bureaucrat(Bureaucrat const& object);             // Copy constructor
        ~Bureaucrat(void);                               // Destructor

        // overload operator=
        Bureaucrat& operator=(Bureaucrat const& object );// Copy assignment operator

        // Param Constructor
        Bureaucrat(std::string const& name, int grade);

        // methods
        std::string const getName(void) const;
        int getGrade(void) const;
        void incrementGrade(void);
        void decrementGrade(void);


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
};

// ostream operator overload
std::ostream& operator<<(std::ostream& out, Bureaucrat const& object);