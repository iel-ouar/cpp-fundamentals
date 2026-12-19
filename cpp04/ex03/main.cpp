#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Cure.hpp"
#include "Ice.hpp"

int main()
{
    // {
    //     std::cout << "*********** AMateria tests ***********" << std::endl;

    //     AMateria* ice1 = new Ice();
    //     AMateria* cure1 = new Cure();

    //     std::cout << ice1->getType() << " at " << &ice1 << std::endl;
    //     std::cout << cure1->getType() << " at " << &cure1 << std::endl;

    //     // std::cout << "\n";
    //     AMateria* cloneice1 = ice1->clone();
    //     AMateria* clonecure1 = cure1->clone();

    //     std::cout << cloneice1->getType() << " at " << &cloneice1 << std::endl;
    //     std::cout << clonecure1->getType() << " at " << &clonecure1 << std::endl;

    //     delete ice1;
    //     delete cloneice1;
    //     delete cure1;
    //     delete clonecure1;
    // }

    // {
    //     std::cout << "\n******** MateriaSource tests ********" << std::endl;
        
    //     IMateriaSource* mSrc = new MateriaSource();
        
    //     AMateria* iceToLearn = new Ice(); // will be deleted inside materiaSource

    //     mSrc->learnMateria(iceToLearn);
        
    //     IMateriaSource* mSrcCopy(mSrc); // a copy of mSrc

    //     AMateria* iceToUse = mSrcCopy->createMateria("ice"); // must deleted manually

    //     std::cout << iceToUse->getType() << std::endl;

    //     delete mSrc;
    //     delete iceToUse;
    // }
    
    // {
    //     std::cout << "\n********** Fight tests ***********" << std::endl;
        
    //     IMateriaSource* src = new MateriaSource();

    //     src->learnMateria(new Ice());
    //     src->learnMateria(new Cure());

    //     // will be deleted in use()
    //     AMateria* ice1 = src->createMateria("ice");
    //     AMateria* cure1 = src->createMateria("cure");

    //     std::cout << ice1->getType() << std::endl;
    //     std::cout << cure1->getType() << std::endl;
        
    //     // will be deleted in deleteFloorMaterias()
    //     AMateria* cloneIce1 = ice1->clone();
    //     AMateria* cloneCure1 = cure1->clone();
        
    //     std::cout << cloneIce1->getType() << std::endl;
    //     std::cout << cloneCure1->getType() << std::endl;

    //     ICharacter* player1 = new Character("player1");
    //     ICharacter* player2 = new Character("player2");

    //     std::cout << player1->getName() << std::endl;
    //     std::cout << player2->getName() << std::endl;
        
    //     player1->equip(ice1);
    //     player1->equip(cure1);
    //     player2->equip(cloneIce1);
    //     player2->equip(cloneCure1);

    //     player1->unequip(-1);
    //     player1->unequip(1);
    //     player2->unequip(9);
    //     player2->unequip(0);

    //     player1->use(-1, *player2);
    //     player1->use(0, *player2);
    //     player2->use(9, *player2);
    //     player2->use(1, *player2);
    //     player2->use(42, *player2);

        
    //     delete src;
    //     delete player1;
    //     delete player2;

    //     Character::deleteFromFloor();
    // }

    {
        // std::cout << "\n*********** Subject tests ***********" << std::endl;

        IMateriaSource* src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        ICharacter* me = new Character("me");

        AMateria* tmp;
        tmp = src->createMateria("ice");
        me->equip(tmp);
        tmp = src->createMateria("cure");
        me->equip(tmp);

        ICharacter* bob = new Character("bob");

        me->use(0, *bob);
        me->use(1, *bob);

        delete bob;
        delete me;
        delete src;
    }
    return 0;
}