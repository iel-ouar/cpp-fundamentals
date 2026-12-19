#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

int main()
{
    srand(time(NULL));

    // Create a Bureaucrat
    Bureaucrat john("John", 1);


    // Create forms
    ShrubberyCreationForm shrubbery("home");
    RobotomyRequestForm robotomy("Bender");
    PresidentialPardonForm pardon("Alice");


    // Sign forms
    std::cout << "**************** Sign forms by John grade 1 : ******************" << std::endl;
    john.signForm(shrubbery);
    john.signForm(robotomy);
    john.signForm(pardon);


    // Execute forms
    std::cout << "\n************** Execute forms by John grade 1 : ******************" << std::endl;

    std::cout << "***Execute Shrubbery Creation Form :" << std::endl;
    john.executeForm(shrubbery);

    std::cout << "\n***Execute Robotomy Request Form :" << std::endl;
    for (int i = 0; i < 5 ; i++)
    {
        john.executeForm(robotomy);
        std::cout << std::endl;
    }

    std::cout << "\n***Execute Presidential Pardon Form :" << std::endl;
    john.executeForm(pardon);


    // Test exceptions
    std::cout << "\n************** Test exceptions low grade : ***********************" << std::endl;
    try
    {
        Bureaucrat lowRank("LowRank", 150);
        lowRank.executeForm(pardon);
    }
    catch (std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "\n************** Test exceptions not signed but try to execute : ***********************" << std::endl;
    try
    {
        ShrubberyCreationForm shrubbery2("space");
        john.executeForm(shrubbery2);
    }
    catch (std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}