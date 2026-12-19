#include <iostream>

int main(void)
{
    std::string msg = "HI THIS IS BRAIN";
    std::string* stringPTR = &msg;
    std::string& stringREF = msg;

    std::cout << "The memory address of the string variable is : " << &msg << std::endl;
    std::cout << "The memory address held by stringPTR is : " << stringPTR << std::endl;
    std::cout << "The memory address held by stringREF is : " << &stringREF << std::endl;

    std::cout << "The value of the string variable is : " << msg << std::endl;
    std::cout << "The value pointed to by stringPTR is : " << *stringPTR << std::endl;
    std::cout << "The value pointed to by stringREF is : " << stringREF << std::endl;
}