#include "Zombie.hpp"

void    Zombie::announce(void)
{
    std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::Zombie(std::string name)
{
    this->name = name;
}

Zombie::~Zombie(void)
{
    std::cout << this->name << " is destroyed" << std::endl;
}

Zombie::Zombie(void)
{

}

void Zombie::setName(std::string name)
{
    this->name = name;
}