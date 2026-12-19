#include "iter.hpp"

void increment(int &n)
{
    n++;
}

void to_upper(std::string &str)
{
    for (size_t i = 0; i < str.length(); i++)
        str[i] = std::toupper(str[i]);
}

int main(void)
{
    // create two arrys, one of integers and one of strings
    int intArr[] = {1, 2, 3, 4, 5};
    std::string strArr[] = {"hello", "world", "!"};

    // call inter print function on both arrys
    std::cout << "Original integer array:" << std::endl;
    iter(intArr, sizeof(intArr) / sizeof(int), print);
    std::cout << "Original string array:" << std::endl;
    iter(strArr, sizeof(strArr) / sizeof(std::string), print);

    // call iter increment function on integer array and to_upper function on string array
    iter(intArr, sizeof(intArr) / sizeof(int), increment);
    iter(strArr, sizeof(strArr) / sizeof(std::string), to_upper);

    // call iter print function again to show the changes
    std::cout << "Modified integer array:" << std::endl;
    iter(intArr, sizeof(intArr) / sizeof(int), print);
    std::cout << "Modified string array:" << std::endl;
    iter(strArr, sizeof(strArr) / sizeof(std::string), print);

    return 0;
}