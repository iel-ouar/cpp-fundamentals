#include "Intern.hpp"

int main()
{
    srand(time(NULL));

    // //tests from ex02 
    // // Create a Bureaucrat
    // Bureaucrat john("John", 1);


    // // Create forms
    // ShrubberyCreationForm shrubbery("home");
    // RobotomyRequestForm robotomy("Bender");
    // PresidentialPardonForm pardon("Alice");


    // // Sign forms
    // std::cout << "**************** Sign forms by John grade 1 : ******************" << std::endl;
    // john.signForm(shrubbery);
    // john.signForm(robotomy);
    // john.signForm(pardon);


    // // Execute forms
    // std::cout << "\n************** Execute forms by John grade 1 : ******************" << std::endl;

    // std::cout << "***Execute Shrubbery Creation Form :" << std::endl;
    // john.executeForm(shrubbery);

    // std::cout << "\n***Execute Robotomy Request Form :" << std::endl;
    // for (int i = 0; i < 5 ; i++)
    // {
    //     john.executeForm(robotomy);
    //     std::cout << std::endl;
    // }

    // std::cout << "\n***Execute Presidential Pardon Form :" << std::endl;
    // john.executeForm(pardon);


    // // Test exceptions
    // std::cout << "\n************** Test exceptions low grade : ***********************" << std::endl;
    // try
    // {
    //     Bureaucrat lowRank("LowRank", 150);
    //     lowRank.executeForm(pardon);
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << e.what() << std::endl;
    // }
    // std::cout << "\n************** Test exceptions not signed but try to execute : ***********************" << std::endl;
    // try
    // {
    //     ShrubberyCreationForm shrubbery2("space");
    //     john.executeForm(shrubbery2);
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << e.what() << std::endl;
    // }


    // tests ex03
    // Create an Intern

    Intern intern;
    // Create forms using the Intern
    try
    {   
        AForm* form = intern.makeForm("robotomy request", "Bob");
        Bureaucrat boss("Boss", 1);
        std::cout << *form << std::endl;
        boss.signForm(*form);
        boss.executeForm(*form);
        std::cout << *form << std::endl;
        delete form;
        AForm* wrongForm = intern.makeForm("coffee request", "home");
        std::cout << *wrongForm << std::endl;
    }
    catch (const Intern::FormNotFoundException& e)
    {
        std::cerr << "\nIntern Exception: " << e.what() << std::endl;
    }
    return 0;
}