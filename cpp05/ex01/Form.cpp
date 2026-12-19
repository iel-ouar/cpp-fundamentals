#include "Form.hpp"

// default constructor
Form::Form(void) : _name("Default"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150)
{}

// copy constructor
Form::Form(Form const& object) : _name(object._name), _isSigned(object._isSigned), _gradeToSign(object._gradeToSign), _gradeToExecute(object._gradeToExecute)
{}

// destructor
Form::~Form(void)
{}

// copy assignment operator
Form& Form::operator=(Form const& object)
{
    if (this != &object)
    {
        this->_isSigned = object._isSigned;
    }
    return *this;
}

// param constructor
Form::Form(std::string const& name, int gradeToSign, int gradeToExecute) : _name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw Form::GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw Form::GradeTooLowException();
}

// methods
std::string const Form::getName(void) const
{
    return this->_name;
}

bool Form::getIsSigned(void) const
{
    return this->_isSigned;
}

int Form::getGradeToSign(void) const
{
    return this->_gradeToSign;
}

int Form::getGradeToExecute(void) const
{
    return this->_gradeToExecute;
}

void Form::beSigned(Bureaucrat const& bureaucrat)
{
    if (bureaucrat.getGrade() > this->_gradeToSign)
        throw Form::GradeTooLowException();
    this->_isSigned = true;
}

// Exceptions
const char* Form::GradeTooHighException::what() const throw()
{
    return "Form Exception: Grade is too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Form Exception: Grade is too low";
}

// ostream operator overload
std::ostream& operator<<(std::ostream& out, Form const& object)
{
    out << "Form " << object.getName() << ", is signed: ";
    if (object.getIsSigned())
        out << "yes";
    else
        out << "no";
    out << ", grade to sign: " << object.getGradeToSign() << ", grade to execute: " << object.getGradeToExecute();
    return out;
}
