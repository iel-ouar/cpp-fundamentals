#include "Harl.hpp"

int main(int ac, char *av[])
{
    if (ac != 2)
        return (1);
    int index = get_index(av[1]);
    Harl caracter;
    switch (index)
    {
        case 0:
            std::cout << "[ " << "DEBUG" << " ]" << std::endl;
            caracter.complain("DEBUG");
            std::cout << std::endl;
        case 1:
            std::cout << "[ " << "INFO" << " ]" << std::endl;
            caracter.complain("INFO");
            std::cout << std::endl;
        case 2:
            std::cout << "[ " << "WARNING" << " ]" << std::endl;
            caracter.complain("WARNING");
            std::cout << std::endl;
        case 3:
        {
            std::cout << "[ " << "ERROR" << " ]" << std::endl;
            caracter.complain("ERROR");
            std::cout << std::endl;
            break;
        }
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }

    return 0;
}
