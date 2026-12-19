#include "Span.hpp"
#include <limits>

// Orthodox Canonical Form
// Default Constructor
Span::Span(void) : _N(0) , _vector()
{}

// Copy Constructor
Span::Span(Span const& object) : _N(object._N) , _vector(object._vector)
{}

// Copy assignment operator
Span& Span::operator=(Span const& object)
{
    if (this != &object)
    {
        this->_N = object._N;
        this->_vector = object._vector;
    }
    return *this;
}


// Distructor
Span::~Span(void)
{}

// Parametrize Constructor
Span::Span(unsigned int N) : _N(N) , _vector()
{}

//////////////////////////////////////////////////////////////////////////////////////////////

// Member functions
void Span::addNumber(int number)
{
    if (this->_vector.size() >= this->_N)
        throw Span::SpanFullException();
    this->_vector.push_back(number);
}

void Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (std::distance(begin, end) + this->_vector.size() > this->_N)
        throw Span::SpanFullException();
    this->_vector.insert(this->_vector.end(), begin, end);
}

int Span::shortestSpan(void)
{
    if (this->_vector.size() < 2)
        throw Span::NotEnoughNumbersException();
    
    std::vector<int> sortedVector = this->_vector;
    std::sort(sortedVector.begin(), sortedVector.end());

    int shortest = std::numeric_limits<int>::max();
    for (size_t i = 1; i < sortedVector.size(); ++i)
    {
        int span = sortedVector[i] - sortedVector[i - 1];
        if (span < shortest)
            shortest = span;
    }
    return shortest;
}

int Span::longestSpan(void)
{
    if (this->_vector.size() < 2)
        throw Span::NotEnoughNumbersException();
    
    int min = *std::min_element(this->_vector.begin(), this->_vector.end());
    int max = *std::max_element(this->_vector.begin(), this->_vector.end());

    return max - min;
}

// Exception classes

const char* Span::SpanFullException::what() const throw()
{
    return "Span is full ! Cannot add more numbers !";
}

const char* Span::NotEnoughNumbersException::what() const throw()
{
    return "Not enough numbers to calculate a span !";
}
