#include "Form.hpp"

int main()
{
    //test from ex00
    // // normal case
    // std::cout << "Creating Bureaucrats :" << std::endl;
    // Bureaucrat a("Alice", 1);
    // Bureaucrat b("Bob", 150);
    // std::cout << a << std::endl;
    // std::cout << b << std::endl;

    
    // // incrementing and decrementing grades
    // std::cout << "\nTesting grade increments and decrements :" << std::endl;
    // try
    // {
    //     a.incrementGrade(); // This should throw an exception
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }
    // try
    // {
    //     b.decrementGrade(); // This should throw an exception
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }


    // // normal increment and decrement
    // std::cout << "\nTesting normal grade increments and decrements :" << std::endl;
    // try
    // {
    //     a.decrementGrade(); // This should work
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }
    // try
    // {
    //     b.incrementGrade(); // This should work
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }
    // std::cout << a << std::endl;
    // std::cout << b << std::endl;


    // // invalid grade
    // std::cout << "\nTesting invalid grade creation :" << std::endl;
    // try
    // {
    //     Bureaucrat c("Charlie", 0); // This should throw an exception
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }
    // try
    // {
    //     Bureaucrat d("Dave", 151); // This should throw an exception
    // }
    // catch (std::exception& e)
    // {
    //     std::cerr << "Exception: " << e.what() << std::endl;
    // }


    // Create a Bureaucrat with a valid grade
    std::cout << "Creating a Bureaucrat with a valid grade :" << std::endl;
    Bureaucrat john("John", 50);
    std::cout << john << std::endl;


    // Create a Form with valid grades
    std::cout << "\nCreating a Form with valid grades :" << std::endl;
    Form taxForm("Tax Form", 30, 20);
    std::cout << taxForm << std::endl;


    // John tries to sign the form
    std::cout << "\nJohn tries to sign the form :" << std::endl;
    john.signForm(taxForm);
    std::cout << taxForm << std::endl;


    // Create a Bureaucrat with an invalid grade
    std::cout << "\nCreating a Bureaucrat with an invalid grade :" << std::endl;
    try
    {
        Bureaucrat invalidBureaucrat("Invalid", 0);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }


    // Create a Form with invalid grades
    std::cout << "\nCreating a Form with invalid grades :" << std::endl;
    try
    {
        Form invalidForm("Invalid Form", 0, 20);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    try
    {
        Form invalidForm2("Invalid Form 2", 30, 0);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    try
    {
        Form invalidForm3("Invalid Form 3", 30, 151);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }



    // John tries to sign a form that requires a higher grade
    std::cout << "\nJohn tries to sign a form that requires a higher grade :" << std::endl;
    Form highGradeForm("High Grade Form", 10, 5);
    try
    {
       john.signForm(highGradeForm);
    }
    catch (std::exception& e)
    {
       std::cout << "Exception caught: " << e.what() << std::endl;
    }


    // John tries to sign a form that requires a lower grade
    std::cout << "\nJohn tries to sign a form that requires a lower grade :" << std::endl;
    Form lowGradeForm("Low Grade Form", 100, 50);
    try
    {
       john.signForm(lowGradeForm);
    }
    catch (std::exception& e)
    {
       std::cout << "Exception caught : " << e.what() << std::endl;
    }


    // John tries to sign the same form again
    std::cout << "\nJohn tries to sign the same form again :" << std::endl;
    try
    {
       john.signForm(taxForm);
    }
    catch (std::exception& e)
    {
       std::cout << "Exception caught: " << e.what() << std::endl;
    }


    
    return 0;
}