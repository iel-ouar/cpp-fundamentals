#include "replace.hpp"

int main(int ac, char *av[])
{
    if (ac != 4)
    {
        std::cerr << "number of argument is inccorect" << std::endl;
        return 1;
    }
    FileReplacer replace(av[1], av[2], av[3]);
    replace.process();
}