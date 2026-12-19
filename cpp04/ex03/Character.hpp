#pragma once

#include "AMateria.hpp"

class Character : public ICharacter
{
    private:
        std::string         _name;
        AMateria*           _slots[4];
        static AMateria**   _floor;
        static int          _sizeFloor;
    public:
        // Orthodox Canonical Form
        Character(void);                                 // Default constructor
        Character(Character const& old_object);         // Copy constructor
        Character& operator=(Character const& object );// Copy assignment operator
        virtual ~Character(void);                     // Destructor

        // parameterized Constructor
        Character(std::string const& name);
        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);
        static void addToFloor(AMateria* m);
        static void deleteFromFloor();
};