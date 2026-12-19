#include "PresidentialPardonForm.hpp"

// default constructor
PresidentialPardonForm::PresidentialPardonForm(void) : AForm("PresidentialPardonForm", 25, 5), _target("default")
{}

// copy constructor
PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const& object ) : AForm(object), _target(object._target)
{}

// destructor
PresidentialPardonForm::~PresidentialPardonForm(void)
{}

// copy assignment operator
PresidentialPardonForm& PresidentialPardonForm::operator=(PresidentialPardonForm const& object)
{
    if (this != &object)
    {
        AForm::operator=(object);
    }
    return *this;
}

// param constructor
PresidentialPardonForm::PresidentialPardonForm(std::string const& target ) : AForm("PresidentialPardonForm", 25, 5), _target(target)
{}

// method
void PresidentialPardonForm::execute(Bureaucrat const& executor) const
{
    if (!getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
        throw GradeTooLowException();
    std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}

// Exceptions
const char* PresidentialPardonForm::GradeTooHighException::what() const throw()
{
    return "PresidentialPardonForm: Grade too high .";
}

const char* PresidentialPardonForm::GradeTooLowException::what() const throw()
{
    return "PresidentialPardonForm: Grade too low .";
}

const char* PresidentialPardonForm::FormNotSignedException::what() const throw()
{
    return "PresidentialPardonForm: Form not signed .";
}

