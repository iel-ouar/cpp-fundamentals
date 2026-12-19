#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main(void)
{
    {
        const Animal* meta = new Animal();
        const Animal* j = new Dog();
        const Animal* i = new Cat();

        std::cout << j->getType() << " " << std::endl;
        std::cout << i->getType() << " " << std::endl;

        i->makeSound();  //will output the cat sound!
        j->makeSound();
        meta->makeSound();

        delete i;
        delete j;
        delete meta;
    }
    {
        std::cout << "\n******************** Wrong use test : \n" << std::endl;
        const WrongAnimal* meta = new WrongAnimal();
        const WrongCat* j = new WrongCat();
        const WrongAnimal* i = new WrongCat();

        std::cout << j->getType() << " " << std::endl;
        std::cout << i->getType() << " " << std::endl;

        meta->makeSound();
        j->makeSound();  //will output the Wrongcat sound!
        i->makeSound();

        delete meta;
        delete j;
        delete i;
    }
    return 0;
}