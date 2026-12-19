#pragma once

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria *_templates[4];
    public:
        // Orthodox Canonical Form
        MateriaSource(void);                                     // Default constructor
        MateriaSource(MateriaSource const& old_object);         // Copy constructor
        MateriaSource& operator=(MateriaSource const& object );// Copy assignment operator
        ~MateriaSource(void);                                 // Destructor


        void learnMateria(AMateria* m);
        AMateria* createMateria(std::string const & type);
};