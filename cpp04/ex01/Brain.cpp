#include "Brain.hpp"

// Default constructor
Brain::Brain(void) 
{
    std::cout << "Brain default constructor is called !" << std::endl;
}

// Copy constructor
Brain::Brain(Brain const& old_object)
{
    *this = old_object;
    std::cout << "Brain copy constructor is called !" << std::endl;
}

// Copy assignment operator
Brain& Brain::operator=(Brain const& object)
{
    if (this != &object)
        std::copy(object.ideas, object.ideas + 100, this->ideas);
    std::cout << "Brain copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Brain::~Brain(void)
{
    std::cout <<"Brain destructor is called !" << std::endl;
}