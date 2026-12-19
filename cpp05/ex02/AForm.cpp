#include "AForm.hpp"

// default constructor
AForm::AForm(void) : _name("Default"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150)
{}

// copy constructor
AForm::AForm(AForm const& object) : _name(object._name), _isSigned(object._isSigned), _gradeToSign(object._gradeToSign), _gradeToExecute(object._gradeToExecute)
{}

// destructor
AForm::~AForm(void)
{}

// copy assignment operator
AForm& AForm::operator=(AForm const& object)
{
    if (this != &object)
    {
        this->_isSigned = object._isSigned;
    }
    return *this;
}

// param constructor
AForm::AForm(std::string const& name, int gradeToSign, int gradeToExecute) : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw AForm::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw AForm::GradeTooLowException();
}

// methods
std::string const AForm::getName(void) const
{
    return this->_name;
}

bool AForm::getIsSigned(void) const
{
    return this->_isSigned;
}

int AForm::getGradeToSign(void) const
{
    return this->_gradeToSign;
}

int AForm::getGradeToExecute(void) const
{
    return this->_gradeToExecute;
}

void AForm::beSigned(Bureaucrat const& bureaucrat)
{
    if (bureaucrat.getGrade() > this->_gradeToSign)
        throw AForm::GradeTooLowException();
    this->_isSigned = true;
}

// Exceptions
const char* AForm::GradeTooHighException::what() const throw()
{
    return "AForm Exception: Grade is too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "AForm Exception: Grade is too low";
}

const char* AForm::FormNotSignedException::what() const throw()
{
    return "AForm Exception: Form is not signed";
}

// ostream operator overload
std::ostream& operator<<(std::ostream& out, AForm const& object)
{
    out << "AForm " << object.getName() << ", is signed: ";
    if (object.getIsSigned())
        out << "yes";
    else
        out << "no";
    out << ", grade to sign: " << object.getGradeToSign() << ", grade to execute: " << object.getGradeToExecute();
    return out;
}
