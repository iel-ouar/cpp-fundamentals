#include "Zombie.hpp"

int main(void)
{
    Zombie *zs;
    int N = 8;
    std::string name = "FOO";

    zs = zombieHorde(N, name);
    for(int i = 0; i < N; i++)
    {
        std::cout << "zombie " << i + 1 << ": ";
        zs[i].announce();
    }
    delete[] zs;
}