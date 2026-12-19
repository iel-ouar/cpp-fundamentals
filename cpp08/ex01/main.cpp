#include "Span.hpp"

int main()
{
    // Basic test case
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    try 
    {
        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;
        sp.addNumber(42); // This should throw an exception
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }


    // Testing with a large number of elements
    Span largeSpan(10000);
    std::vector<int> v;
    for (int i = 0; i < 10001; i++)
    {
        v.push_back(i);
    }
    try 
    {
        largeSpan.addNumber(v.begin(), v.end() - 1);
        std::cout << largeSpan.shortestSpan() << std::endl; // Should be 1
        std::cout << largeSpan.longestSpan() << std::endl;  // Should be 9999
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Testing with insufficient numbers
    Span smallSpan(5);
    smallSpan.addNumber(10);
    try 
    {
        std::cout << smallSpan.shortestSpan() << std::endl; // Should throw an exception
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    
    return 0;
}