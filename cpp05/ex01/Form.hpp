#pragma once

#include "Bureaucrat.hpp"

class Bureaucrat;
class Form
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _gradeToSign;
        const int _gradeToExecute;
    public:
        // Orthodox Canonical Form
        Form(void);                // Default constructor
        Form(Form const& object); // Copy constructor
        ~Form(void);             // Destructor

        // overload operator=
        Form& operator=(Form const& object );// Copy assignment operator

        // Param Constructor
        Form(std::string const& name, int gradeToSign, int gradeToExecute);

        // methods
        std::string const getName(void) const;
        bool getIsSigned(void) const;
        int getGradeToSign(void) const;
        int getGradeToExecute(void) const;
        void beSigned(Bureaucrat const& bureaucrat);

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
std::ostream& operator<<(std::ostream& out, Form const& object);