#pragma once

#include <iostream>
#include <vector>
#include <deque>
#include <climits>
#include <ctime>
#include "Int.hpp"


class PmergeMe
{
    private:
        // vector methods
        std::vector<Int> _vector;
        void sortVector();
        void fordJohnsonVector(std::vector<Int>& data);
        double _vectorTime;
        void printVector(const std::vector<Int>& data) const;
        bool checkOdd(std::vector<Int>& data, Int& odd) const;
        void makePairsVector(std::vector<Int>& data, std::vector<Int>& winners, std::vector<Int>& losers) const;
        void sortPairsVector(std::vector<Int>& winners, std::vector<Int>& losers, std::vector<Int>& sorted_losers) const;
        void insertLosersVector(std::vector<Int>& mainChain, const std::vector<Int>& sorted_losers);
        void insertOddVector(std::vector<Int>& mainChain, const Int& odd) const;
        
        // deque methods
        std::deque<Int> _deque;
        void sortdeque();
        void fordJohnsonDeque(std::deque<Int>& data);
        double _dequeTime;
        void printDeque(const std::deque<Int>& data) const;
        bool checkOdd(std::deque<Int>& data, Int& odd) const;
        void makePairsDeque(std::deque<Int>& data, std::deque<Int>& winners, std::deque<Int>& losers) const;
        void sortPairsDeque(std::deque<Int>& winners, std::deque<Int>& losers, std::deque<Int>& sorted_losers) const;
        void insertLosersDeque(std::deque<Int>& mainChain, const std::deque<Int>& sorted_losers);
        void insertOddDeque(std::deque<Int>& mainChain, const Int& odd) const;

        // helper methods and variables
        std::vector<Int> _before;
        void checkInput(std::string input);
        size_t jacobsthal(size_t n);
        void loadInput(int ac, char **av);
        PmergeMe(); // default constructor
    public :
        // orthodox canonical form
        PmergeMe(const PmergeMe &other); // copy constructor
        PmergeMe &operator=(const PmergeMe &other); // copy assignment operator
        ~PmergeMe(); // destructor

        PmergeMe(int ac, char **av); // parameterized constructor
        // member functions
        void process();
        void printResult() const;
};