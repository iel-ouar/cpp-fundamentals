#include "Zombie.hpp"

int main(void)
{
    Zombie *z;

    z = newZombie("Foo");
    z->announce();
    delete z;
    randomChump("Doo");
}