#include "ShrubberyCreationForm.hpp"

// default constructor
ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("ShrubberyCreationForm", 145, 137), _target("default")
{}

// copy constructor
ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const& object ) : AForm(object), _target(object._target)
{}

// destructor
ShrubberyCreationForm::~ShrubberyCreationForm(void)
{}

// copy assignment operator
ShrubberyCreationForm& ShrubberyCreationForm::operator=(ShrubberyCreationForm const& object)
{
    if (this != &object)
    {
        AForm::operator=(object);
    }
    return *this;
}

// param constructor
ShrubberyCreationForm::ShrubberyCreationForm(std::string const& target ) : AForm("ShrubberyCreationForm", 145, 137), _target(target)
{}

// method
void ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
    if (!getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
        throw GradeTooLowException();
    std::ofstream outFile((_target + "_shrubbery").c_str());
    if (!outFile)    
    {
        std::cerr << "Error: Could not create file." << std::endl;
        return;
    }
    outFile << "        /\\            /\\            /\\" << std::endl;
    outFile << "       /**\\          /**\\          /**\\" << std::endl;
    outFile << "      /****\\        /****\\        /****\\" << std::endl;
    outFile << "     /******\\      /******\\      /******\\" << std::endl;
    outFile << "    /********\\    /********\\    /********\\" << std::endl;
    outFile << "        ||            ||            ||" << std::endl;
    outFile << "        ||            ||            ||" << std::endl;
    outFile.close();
}

// Exceptions
const char* ShrubberyCreationForm::GradeTooHighException::what() const throw()
{
    return "ShrubberyCreationForm: Grade too high .";
}

const char* ShrubberyCreationForm::GradeTooLowException::what() const throw()
{
    return "ShrubberyCreationForm: Grade too low .";
}

const char* ShrubberyCreationForm::FormNotSignedException::what() const throw()
{
    return "ShrubberyCreationForm: Form not signed .";
}
