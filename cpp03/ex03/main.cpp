#include "DiamondTrap.hpp"

int main()
{
    // {
    //     std::cout << "******************************* ClapTrap Tests *******************************\n" << std::endl;
    //     ClapTrap clap1("Bob");
    //     ClapTrap clap2("Iron");

    //     std::cout << "\n******************* Test actions ⚔️  With Bob :" << std::endl;
    //     clap1.attack("Enemy");
    //     clap1.takeDamage(5);
    //     clap1.beRepaired(3);

    //     std::cout << "\n******************* Draining energy 🪫  With Bob :" << std::endl;
    //     for (int i = 0; i < 9; i++)
    //             clap1.attack("Training dummy");

    //     std::cout << "\n******************* Trying actions ⚔️  with no energy 🪫  With Bob :" << std::endl;
    //     clap1.attack("Enemy");
    //     clap1.beRepaired(5);

    //     std::cout << "\n******************* Draining hit points 🛑 With Iron :" << std::endl;
    //     clap2.beRepaired(5);
    //     clap2.takeDamage(20);

    //     std::cout << "\n******************* Trying actions with no hit points 🛑 With Iron :" << std::endl;
    //     clap2.attack("Enemy");
    //     clap2.beRepaired(5);
    //     std::cout << "\n******************************* End of ClapTrap Tests 🏁***********************" << std::endl;
    // }
    // {
    //     std::cout << "\n******************************* ScavTrap Tests *******************************\n" << std::endl;
    //     ScavTrap scav("Iron");

    //     std::cout << "\n******************* ScavTrap attacks ⚔️ :" << std::endl;
    //     scav.attack("Enemy");

    //     std::cout << "\n******************* Gate keeper mode 🛡️ :" << std::endl;
    //     scav.guardGate();

    //     std::cout << "\n******************* Taking damage 💥 :" << std::endl;
    //     scav.takeDamage(30);

    //     std::cout << "\n******************* Repairing 🔋 :" << std::endl;
    //     scav.beRepaired(20);

    //     std::cout << "\n******************************* End of ScavTrap Tests 🏁***********************" << std::endl;
    // }
    // {
    //     std::cout << "\n******************************* FragTrap Tests *******************************\n" << std::endl;
    //     FragTrap scav("Iron");

    //     std::cout << "\n******************* FragTrap attacks ⚔️ :" << std::endl;
    //     scav.attack("Enemy");

    //     std::cout << "\n******************* High five request 🖐️ :" << std::endl;
    //     scav.highFivesGuys();

    //     std::cout << "\n******************* Taking damage 💥 :" << std::endl;
    //     scav.takeDamage(30);

    //     std::cout << "\n******************* Repairing 🔋 :" << std::endl;
    //     scav.beRepaired(20);

    //     std::cout << "\n******************************* End of FragTrap Tests 🏁***********************" << std::endl;
    // }
    {
        std::cout << "\n******************************* DiamondTrap Tests *******************************\n" << std::endl;
        DiamondTrap Diamond("Iron");

        std::cout << "\n******************* DiamondTrap attacks ⚔️ :" << std::endl;
        Diamond.attack("Enemy");

        std::cout << "\n******************* DiamondTrap ask ? :" << std::endl;
        Diamond.whoAmI();

        std::cout << "\n******************* Taking damage 💥 :" << std::endl;
        Diamond.takeDamage(30);

        std::cout << "\n******************* Repairing 🔋 :" << std::endl;
        Diamond.beRepaired(20);

        std::cout << "\n******************************* End of DiamondTrap Tests 🏁***********************" << std::endl;
    }

    return 0;
}
