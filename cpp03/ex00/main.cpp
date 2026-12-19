#include "ClapTrap.hpp"

int main()
{
    std::cout << "******************************* ClapTrap Tests *******************************\n" << std::endl;
    ClapTrap clap1("Bob");
    ClapTrap clap2("Iron");

    std::cout << "\n******************* Test actions ⚔️  With Bob :" << std::endl;
    clap1.attack("Enemy");
    clap1.takeDamage(5);
    clap1.beRepaired(3);

    std::cout << "\n******************* Draining energy 🪫  With Bob :" << std::endl;
    for (int i = 0; i < 9; i++)
        clap1.attack("Training dummy");

    std::cout << "\n******************* Trying actions ⚔️  with no energy 🪫  With Bob :" << std::endl;
    clap1.attack("Enemy");
    clap1.beRepaired(5);

    std::cout << "\n******************* Draining hit points 🛑 With Iron :" << std::endl;
    clap2.beRepaired(5);
    clap2.takeDamage(20);

    std::cout << "\n******************* Trying actions with no hit points 🛑 With Iron :" << std::endl;
    clap2.attack("Enemy");
    clap2.beRepaired(5);
    std::cout << "\n******************************* End of ClapTrap Tests 🏁***********************" << std::endl;

    return 0;
}
