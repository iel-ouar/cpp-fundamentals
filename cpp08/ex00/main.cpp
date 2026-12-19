#include "easyfind.hpp"
#include <vector>
#include <list>


int main()
{
    std::cout << "** Test vector conatiner " << std::endl;
    // vector : 5, 8, 0, -22
    std::vector<int> v;

    v.push_back(5);
    v.push_back(8);
    v.push_back(0);
    v.push_back(-22);

    // test number not found with vector
    try
    {
        std::vector<int>::iterator itvect = easyfind(v, 8);
        std::cout << "We found your number : " << *itvect << std::endl;
        std::vector<int>::iterator itvect2 = easyfind(v, 6);
        std::cout << "We found your number : " << *itvect2 << std::endl;
    }
    catch(std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "** Test list conatiner " << std::endl;
    // list : 5, 8, 0, 22
    std::list<int> list;

    list.push_back(8);
    list.push_back(0);
    list.push_back(22);
    list.push_front(5);

    // test number not found with list
    try
    {
        std::list<int>::iterator itlist = easyfind(list, 5);
        std::cout << "We found your number : " << *itlist << std::endl;
        std::list<int>::iterator itlist2 = easyfind(list, 6);
        std::cout << "We found your number : " << *itlist2 << std::endl;
    }
    catch(std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
}
