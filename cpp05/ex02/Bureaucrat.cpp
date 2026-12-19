#include "Bureaucrat.hpp"

// Default constructor
Bureaucrat::Bureaucrat(void) : _name("Default") , _grade(150)
{}

// Copy constructor
Bureaucrat::Bureaucrat(Bureaucrat const& object) : _name(object._name) , _grade(object._grade)
{}

// Copy assignment operator
Bureaucrat& Bureaucrat::operator=(Bureaucrat const& object)
{
    if (this != &object)
    {
        this->_grade = object._grade;
    }
    return *this;
}

// Destructor
Bureaucrat::~Bureaucrat(void)
{}

// Param Constructor
Bureaucrat::Bureaucrat(std::string const& name, int grade) : _name(name) , _grade(grade)
{
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();
    if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
}


// methods
std::string const Bureaucrat::getName(void) const
{
    return this->_name;
}

int Bureaucrat::getGrade(void) const
{
    return this->_grade;
}

void Bureaucrat::incrementGrade(void)
{
    if (this->_grade <= 1)
        throw Bureaucrat::GradeTooHighException();
    this->_grade--;
}

void Bureaucrat::decrementGrade(void)
{
    if (this->_grade >= 150)
        throw Bureaucrat::GradeTooLowException();
    this->_grade++;
}

// Exceptions
const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade is too high!";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade is too low!";
}

// ostream operator overload
std::ostream& operator<<(std::ostream& out, Bureaucrat const& object)
{
    out << object.getName() << ", bureaucrat grade " << object.getGrade() << ".";
    return out;
}

// Form related method
void Bureaucrat::signForm(AForm& form)
{
    try
    {
        form.beSigned(*this);
        std::cout << this->getName() << " signed " << form.getName() << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << this->getName() << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const& form) const 
{ 
    try 
    { 
        form.execute(*this);
        std::cout << this->getName() << " executed " << form.getName() << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << this->getName() << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
    }
}