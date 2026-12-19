#include "MutantStack.hpp"
#include <list>


int main(void)
{
    // Subject main
    std::cout << "****** Test from Subject ********" << std::endl;
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);
    std::cout << "Top of mstack is :" << mstack.top() << std::endl;

    mstack.pop();
    std::cout << "size of mstack is :" << mstack.size() << "\n" << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    // Iterator test
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    std::cout << "****** mstack content ********" << std::endl;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    // iterator rev and const
    std::cout << "\n****** Test with reverse const iterator ********" << std::endl;
    MutantStack<int>::const_reverse_iterator rit = mstack.rbegin();

    while (rit != mstack.rend())
    {
        std::cout << *rit << std::endl;
        ++rit;
    }

    // Copy constructor test
    std::stack<int> s(mstack);
    std::cout << "\n****** Test with stack ********" << std::endl;
    while (!s.empty())
    {
        std::cout << s.top() << std::endl;
        s.pop();
    }

    //test with list

    std::cout << "\n***** COMPARISON WITH LIST *****" << std::endl;

    std::list<int> list;

    list.push_back(5);
    list.push_back(3);
    list.push_back(5);
    list.push_back(737);
    list.push_back(0);

    std::list<int>::iterator lit = list.begin();

    while (lit != list.end())
    {
        std::cout << *lit << std::endl;
        ++lit;
    }

    std::cout << "\nsize of mstack is : " << mstack.size() << "\nsize of list is : " << list.size() << std::endl;
    return 0;
}