#include "PmergeMe.hpp"
#include <cstdlib>


// orthodox canonical form
// default constructor
PmergeMe::PmergeMe()
{}

// copy constructor
PmergeMe::PmergeMe(const PmergeMe &other)
{
    _vector = other._vector;
    _deque = other._deque;
}

// copy assignment operator
PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _vector = other._vector;
        _deque = other._deque;
    }
    return *this;
}

// destructor
PmergeMe::~PmergeMe()
{}

PmergeMe::PmergeMe(int ac, char **av)
{
    loadInput(ac, av);
}
//////////////////////////////////////////////////////////////////////////////

// member functions
/////////////////////////////////////////////////////////////////////// parsing 2 methods loadInput and checkInput
void PmergeMe::loadInput(int ac, char **av)
{
    if (ac < 2)
        throw std::invalid_argument("Error: No input provided.");
    for (int i = 1; i < ac; i++)
        checkInput(av[i]);
}

void PmergeMe::checkInput(std::string input)
{
    if (input.length() > 11 || std::atol(input.c_str()) > INT_MAX || std::atol(input.c_str()) < 0)
        throw std::invalid_argument("Error : invalid input => " + input);
    if (input.empty())
        throw std::invalid_argument("Error : empty input ");
    for (size_t i = 0; i < input.length(); i++)
    {
        if (input[0] == '+')
            continue;
        if (!std::isdigit(input[i]))
            throw std::invalid_argument("Error : invalid input => " + input);
    }
    int value = std::atoi(input.c_str());
    _vector.push_back(Int(value));
    _deque.push_back(value);
}

size_t PmergeMe::jacobsthal(size_t n)
{
    if (n == 0 || n == 1)
        return n;
    size_t J_n;
    size_t J_n_1 = 1;
    size_t J_n_2 = 0; 
    for (size_t i = 2; i <= n; i++)
    {
        J_n = J_n_1 + (2 * J_n_2);
        J_n_2 = J_n_1;
        J_n_1 = J_n;
    }
    return J_n_1;
}

void PmergeMe::process()
{
    // store the original input for printing later
    _before = _vector;

    sortVector();
    sortdeque();
}

///////////////////////////////////////////////////////////////////////////////// sort vector methods
void PmergeMe::sortVector()
{
    if (_vector.size() <= 1)
        return;
    clock_t start = clock();
    fordJohnsonVector(_vector);
    clock_t end = clock();

    _vectorTime = (double)(end - start) * 1000000.0 / CLOCKS_PER_SEC;

    Int::count = 0;
}

void PmergeMe::printVector(const std::vector<Int>& data) const
{
    for (size_t i = 0; i < data.size(); i++)
    {
        std::cout << data[i];

        if (i + 1 != data.size())
            std::cout << " ";
    }
    std::cout << std::endl;
}

bool PmergeMe::checkOdd(std::vector<Int>& data, Int& odd) const
{
    if (data.size() % 2)
    {
        odd = data.back();
        data.pop_back();
        return true;
    }
    return false;
}

void PmergeMe::makePairsVector(std::vector<Int>& data, std::vector<Int>& winners, std::vector<Int>& losers) const
{
    int j = 0;
    for (size_t i = 0; i < data.size(); i+=2)
    {
        if (data[i] < data[i + 1])
        {
            winners.push_back(data[i + 1]);
            losers.push_back(data[i]);
        }
        else
        {
            losers.push_back(data[i + 1]);
            winners.push_back(data[i]);
        }
        winners[j].pushIndex(j);
        j++;
    }
}

void PmergeMe::sortPairsVector(std::vector<Int>& winners, std::vector<Int>& losers, std::vector<Int>& sorted_losers) const
{
    for (size_t i = 0; i < winners.size(); i++)
    {
        int indexTo_b = winners[i].popIndex();
        sorted_losers.push_back(losers[indexTo_b]);
    }
}

void PmergeMe::insertLosersVector(std::vector<Int>& mainChain, const std::vector<Int>& sorted_losers)
{
    mainChain.insert(mainChain.begin(), sorted_losers[0]);

    std::vector<size_t> jacob;

    for (size_t n = 2; ; n++)
    {
        size_t order = jacobsthal(n);
        jacob.push_back(order);

        if (order >= sorted_losers.size())
            break;
    }

    size_t start = 0;
    size_t end = 0;    
    for (size_t i = 0; i < jacob.size() - 1; i++)
    {
        start = jacob[i + 1];
        if (i != 0)
            end = jacob[i];

        if (start >= sorted_losers.size())
            start = sorted_losers.size() - 1;
        size_t j = start + end + 1; 
        while (start > end)
        {
            std::vector<Int>::iterator pos;
            pos = std::lower_bound(mainChain.begin(), mainChain.begin() + j, sorted_losers[start]);
            mainChain.insert(pos,sorted_losers[start]);
            start--;
        }
    }
}

void PmergeMe::insertOddVector(std::vector<Int>& mainChain, const Int& odd) const
{
    std::vector<Int>::iterator pos;
    pos = std::lower_bound(mainChain.begin(), mainChain.end(), odd);
    mainChain.insert(pos,odd);
}

void PmergeMe::fordJohnsonVector(std::vector<Int>& data)
{
    // base case
    if (data.size() <= 1)
        return;
    
    // check odd
    Int odd = -1;
    bool isOdd = checkOdd(data, odd);

    // make pairs
    std::vector<Int> winners;
    std::vector<Int> losers;
    makePairsVector(data,winners,losers);
    
    // recursive to sort winners
    fordJohnsonVector(winners);

    // sort losers based on winners
    std::vector<Int> sorted_losers;
    sortPairsVector(winners,losers,sorted_losers);

    // insert losers into main chain
    std::vector<Int> mainChain = winners;
    insertLosersVector(mainChain,sorted_losers);

    // insert odd if exists
    if (isOdd)
        insertOddVector(mainChain,odd);
    
    // update original data
    data = mainChain;
}

///////////////////////////////////////////////////////////////////////////////// sort deque methods
void PmergeMe::sortdeque()
{
    if (_deque.size() <= 1)
        return;

    clock_t start = clock();
    fordJohnsonDeque(_deque);
    clock_t end = clock();

    _dequeTime = double(end - start) * 1000000.0 / CLOCKS_PER_SEC;
}

void PmergeMe::printDeque(const std::deque<Int>& data) const
{
    for (size_t i = 0; i < data.size(); i++)
    {
        std::cout << data[i];

        if (i + 1 != data.size())
            std::cout << " ";
    }
    std::cout << std::endl;
}

void PmergeMe::makePairsDeque(std::deque<Int>& data, std::deque<Int>& winners, std::deque<Int>& losers) const
{
    int j = 0;
    for (size_t i = 0; i < data.size(); i+=2)
    {
        if (data[i] < data[i + 1])
        {
            winners.push_back(data[i + 1]);
            losers.push_back(data[i]);
        }
        else
        {
            losers.push_back(data[i + 1]);
            winners.push_back(data[i]);
        }
        winners[j].pushIndex(j);
        j++;
    }
}

void PmergeMe::sortPairsDeque(std::deque<Int>& winners, std::deque<Int>& losers, std::deque<Int>& sorted_losers) const
{
    for (size_t i = 0; i < winners.size(); i++)
    {
        int indexTo_b = winners[i].popIndex();
        sorted_losers.push_back(losers[indexTo_b]);
    }
}

void PmergeMe::insertLosersDeque(std::deque<Int>& mainChain, const std::deque<Int>& sorted_losers)
{
    mainChain.push_front(sorted_losers[0]);

    std::deque<size_t> jacob;

    for (size_t n = 2; ; n++)
    {
        size_t order = jacobsthal(n);
        jacob.push_back(order);

        if (order >= sorted_losers.size())
            break;
    }

    size_t start = 0;
    size_t end = 0;    
    for (size_t i = 0; i < jacob.size() - 1; i++)
    {
        start = jacob[i + 1];
        if (i != 0)
            end = jacob[i];

        if (start >= sorted_losers.size())
            start = sorted_losers.size() - 1;
        size_t j = start + end + 1; 
        while (start > end)
        {
            std::deque<Int>::iterator pos;
            pos = std::lower_bound(mainChain.begin(), mainChain.begin() + j, sorted_losers[start]);
            mainChain.insert(pos,sorted_losers[start]);
            start--;
        }
    }
}

void PmergeMe::insertOddDeque(std::deque<Int>& mainChain, const Int& odd) const
{
    std::deque<Int>::iterator pos;
    pos = std::lower_bound(mainChain.begin(), mainChain.end(), odd);
    mainChain.insert(pos,odd);
}

bool PmergeMe::checkOdd(std::deque<Int>& data, Int& odd) const
{
    if (data.size() % 2)
    {
        odd = data.back();
        data.pop_back();
        return true;
    }
    return false;
}

void PmergeMe::fordJohnsonDeque(std::deque<Int>& data)
{
    // base case
    if (data.size() <= 1)
        return;

    // check odd
    Int odd = -1;
    bool isOdd = checkOdd(data, odd);

    // make pairs
    std::deque<Int> winners;
    std::deque<Int> losers;
    makePairsDeque(data,winners,losers);

    // recursive to sort winners
    fordJohnsonDeque(winners);

    // sort losers based on winners
    std::deque<Int> sorted_losers;
    sortPairsDeque(winners,losers,sorted_losers);

    // insert losers into main chain
    std::deque<Int> mainChain = winners;
    insertLosersDeque(mainChain,sorted_losers);
    
    // insert odd if exists
    if (isOdd)
        insertOddDeque(mainChain,odd);
    
    // update original data
    data = mainChain;
}

////////////////////////////////////////////////////////////////////////////// print result
#include <iomanip>
void PmergeMe::printResult() const
{
    std::cout << "Before: ";
    printVector(_before);

    std::cout << "After: ";
    printVector(_vector);

    std::cout << "Time to process a range of " << _vector.size()
        << " elements with std::vector : " << std::fixed << std::setprecision(5) << _vectorTime << " us" << std::endl;
    std::cout << "Time to process a range of " << _deque.size()
        << " elements with std::deque : " << std::fixed << std::setprecision(5) << _dequeTime << " us" << std::endl;
}
