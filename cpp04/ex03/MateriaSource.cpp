#include "MateriaSource.hpp"

// Default constructor
MateriaSource::MateriaSource(void) 
{
    for (int i = 0; i < 4; i++)
        _templates[i] = NULL;
    // std::cout << "MateriaSource default constructor is called !" << std::endl;
}

// Copy constructor
MateriaSource::MateriaSource(MateriaSource const& old_object)
{
    for (int i = 0; i < 4; i++)
    {
        if (old_object._templates[i])
            this->_templates[i] = old_object._templates[i]->clone();
        else
            this->_templates[i] = NULL;
    }
    // std::cout << "MateriaSource copy constructor is called !" << std::endl;
}

// Copy assignment operator
MateriaSource& MateriaSource::operator=(MateriaSource const& object)
{
    if (this != &object)
    {
        for (int i = 0; i < 4; i++)
        {
            delete this->_templates[i];
            if (object._templates[i])
                this->_templates[i] = object._templates[i]->clone();
            else
                this->_templates[i] = NULL;
        }
    }
    // std::cout << "MateriaSource copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
MateriaSource::~MateriaSource(void)
{
    for(int i = 0; i < 4; i++)
        delete _templates[i];
    // std::cout <<"MateriaSource destructor is called !" << std::endl;
}

///////////////////////////////////////////////////////////////////////////////////////////

void    MateriaSource::learnMateria(AMateria* m)
{
    if (!m)
        return ;
    for(int i = 0; i < 4 ; i++)
    {
        if (!_templates[i])
        {
            _templates[i] = m;
            return;
        }
    }
    delete m;
}

AMateria*    MateriaSource::createMateria(std::string const& type)
{
    for(int i = 0; i < 4 ; i++)
    {
        if (_templates[i] && _templates[i]->getType() == type)
            return (_templates[i]->clone());
    }
    return NULL;
}