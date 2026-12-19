#include "RobotomyRequestForm.hpp"

// default constructor
RobotomyRequestForm::RobotomyRequestForm(void) : AForm("RobotomyRequestForm", 72, 45), _target("Default")
{}

// copy constructor
RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const& object) : AForm(object), _target(object._target)
{}

// destructor
RobotomyRequestForm::~RobotomyRequestForm(void)
{}

// copy assignment operator
RobotomyRequestForm& RobotomyRequestForm::operator=(RobotomyRequestForm const& object)
{
    if (this != &object)
    {
        AForm::operator=(object);
    }
    return *this;
}

// param constructor
RobotomyRequestForm::RobotomyRequestForm(std::string const& target) : AForm("RobotomyRequestForm", 72, 45), _target(target)
{}

// method
void RobotomyRequestForm::execute(Bureaucrat const& executor) const
{
    if (!this->getIsSigned())
        throw RobotomyRequestForm::FormNotSignedException();
    if (executor.getGrade() > this->getGradeToExecute())
        throw RobotomyRequestForm::GradeTooLowException();

    std::cout << "drilling noises..." << std::endl;

    int random_number = rand() % 2;
    if (random_number == 1)
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "Robotomy failed on " << _target << "!" << std::endl;
}

// Exceptions
const char* RobotomyRequestForm::GradeTooHighException::what() const throw()
{
    return "RobotomyRequestForm: Grade too high .";
}

const char* RobotomyRequestForm::GradeTooLowException::what() const throw()
{
    return "RobotomyRequestForm: Grade too low .";
}

const char* RobotomyRequestForm::FormNotSignedException::what() const throw()
{
    return "RobotomyRequestForm: Form not signed .";
}
