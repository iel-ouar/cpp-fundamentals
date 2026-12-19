#include "Bureaucrat.hpp"

int main()
{
    // normal case
    std::cout << "Creating Bureaucrats :" << std::endl;
    Bureaucrat a("Alice", 1);
    Bureaucrat b("Bob", 150);
    std::cout << a << std::endl;
    std::cout << b << std::endl;

    
    // incrementing and decrementing grades
    std::cout << "\nTesting grade increments and decrements :" << std::endl;
    try
    {
        a.incrementGrade(); // This should throw an exception
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    try
    {
        b.decrementGrade(); // This should throw an exception
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }


    // normal increment and decrement
    std::cout << "\nTesting normal grade increments and decrements :" << std::endl;
    try
    {
        a.decrementGrade(); // This should work
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    try
    {
        b.incrementGrade(); // This should work
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    std::cout << a << std::endl;
    std::cout << b << std::endl;


    // invalid grade
    std::cout << "\nTesting invalid grade creation :" << std::endl;
    try
    {
        Bureaucrat c("Charlie", 0); // This should throw an exception
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    try
    {
        Bureaucrat d("Dave", 151); // This should throw an exception
    }
    catch (std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }


    
    return 0;
}