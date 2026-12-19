#pragma once

#include "Bureaucrat.hpp"

class Bureaucrat;
class AForm
{
    private:
        const std::string _name;
        bool _isSigned;
        const int _gradeToSign;
        const int _gradeToExecute;
    public:
        // Orthodox Canonical Form
        AForm(void);                 // Default constructor
        AForm(AForm const& object); // Copy constructor
        virtual ~AForm(void);      // Destructor

        // overload operator=
        AForm& operator=(AForm const& object );// Copy assignment operator

        // Param Constructor
        AForm(std::string const& name, int gradeToSign, int gradeToExecute);

        // getters
        std::string const getName(void) const;
        bool getIsSigned(void) const;
        int getGradeToSign(void) const;
        int getGradeToExecute(void) const;
        
        // method
        void beSigned(Bureaucrat const& bureaucrat);

        // Pure virtual function to be implemented by derived classes required in ex02
        virtual void execute(Bureaucrat const& executor) const = 0;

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

// ostream operator overload
std::ostream& operator<<(std::ostream& out, AForm const& object);