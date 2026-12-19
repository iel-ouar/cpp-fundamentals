#include <iostream>
#include "Functions.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main(void)
{
    std::srand(std::time(NULL));

    std::cout << "* First try : " << std::endl;
    {
        Base* objPtr = generate();
        Base& objRef = *objPtr;
    
        // Identify using pointer
        std::cout << "Identify using Pointer : ";
        identify(objPtr);
    
        // Identify using reference
        std::cout << "Identify using Reference : ";
        identify(objRef);

        delete objPtr;
    }


    std::cout << "\n* Second try : " << std::endl;
    {
        Base* objPtr = generate();
        Base& objRef = *objPtr;
    
        // Identify using pointer
        std::cout << "Identify using Pointer : ";
        identify(objPtr);
    
        // Identify using reference
        std::cout << "Identify using Reference : ";
        identify(objRef);

        delete objPtr;
    }


    std::cout << "\n* Theerd try : " << std::endl;
    {
        Base* objPtr = generate();
        Base& objRef = *objPtr;
    
        // Identify using pointer
        std::cout << "Identify using Pointer : ";
        identify(objPtr);
    
        // Identify using reference
        std::cout << "Identify using Reference : ";
        identify(objRef);

        delete objPtr;
    }


    return 0;
}