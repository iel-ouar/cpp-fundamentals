#include "Intern.hpp"

// default constructor
Intern::Intern()
{}

// copy constructor
Intern::Intern(const Intern &object)
{
    (void)object;
}

// destructor
Intern::~Intern()
{}

// copy assignment operator
Intern& Intern::operator=(const Intern &object)
{
    (void)object;
    return *this;
}

// member function
AForm* Intern::makeForm(const std::string &formName, const std::string &target)
{
    std::string formNames[3] = {"presidential pardon", "robotomy request", "shrubbery creation"};
    int i;

    for (i = 0; i < 3; i++)
    {
        if (formName == formNames[i])
            break;
    }
    switch (i)
    {
        case 0:
            std::cout << "Intern creates " << formName << std::endl;
            return new PresidentialPardonForm(target);
            break;
        case 1:
            std::cout << "Intern creates " << formName << std::endl;
            return new RobotomyRequestForm(target);
            break;
        case 2:
            std::cout << "Intern creates " << formName << std::endl;
            return new ShrubberyCreationForm(target);
            break;
        default:
            throw FormNotFoundException();
            break;
    }
}

const char* Intern::FormNotFoundException::what() const throw()
{
    return "Form not found";
}
