#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
    // {
    //     const Animal* meta = new Animal();
    //     const Animal* j = new Dog();
    //     const Animal* i = new Cat();

    //     std::cout << j->getType() << " " << std::endl;
    //     std::cout << i->getType() << " " << std::endl;

    //     i->makeSound();  //will output the cat sound!
    //     j->makeSound();
    //     meta->makeSound();

    //     delete i;
    //     delete j;
    //     delete meta;
    // }
    // {
    //     std::cout << "\n******************** Wrong use test : \n" << std::endl;
    //     const WrongAnimal* meta = new WrongAnimal();
    //     const WrongCat* j = new WrongCat();
    //     const WrongAnimal* i = new WrongCat();

    //     std::cout << j->getType() << " " << std::endl;
    //     std::cout << i->getType() << " " << std::endl;

    //     meta->makeSound();
    //     j->makeSound();  //will output the Wrongcat sound!
    //     i->makeSound();

    //     delete meta;
    //     delete j;
    //     delete i;
    // }
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();
    
        delete j;//should not create a leak
        delete i;
    }
    // {
    //     int size = 4;
    //     Animal* animals[size];

    //     for (int i = 0; i < size / 2; i++)
    //         animals[i] = new Dog();

    //     for (int i = size / 2; i < size; i++)
    //         animals[i] = new Cat();

    //     for (int i = 0; i < size; i++)
    //         delete animals[i];
    // }
    // {
    //     Dog d1;
    //     std::cout << "\n\n";
    //     Dog d2 = d1;
    //     std::cout << "\n\n";
    //     Dog d3;
    //     std::cout << "\n\n";
    //     d3 = d2;
    //     std::cout << "\n\n";
    // }
    // {
    //     Cat *c1 = new Cat();
    //     Cat *c2 = new Cat();

    //     *c1 = *c2;
    //     delete c1;
    //     delete c2;
    // }
    return 0;
}