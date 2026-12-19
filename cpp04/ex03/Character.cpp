#include "Character.hpp"

int Character::_sizeFloor = 0;
AMateria** Character::_floor = NULL;

// Default constructor
Character::Character(void) 
{
    for (int i = 0; i < 4; i++)
        _slots[i] = NULL;
    // std::cout << "Character default constructor is called !" << std::endl;
}

// Copy constructor
Character::Character(Character const& old_object) : _name(old_object._name)
{
    for (int i = 0; i < 4; i++)
    {
        if (old_object._slots[i])
            this->_slots[i] = old_object._slots[i]->clone();
        else
            this->_slots[i] = NULL;
    }
    // std::cout << "Character copy constructor is called !" << std::endl;
}

// Copy assignment operator
Character& Character::operator=(Character const& object)
{
    if (this != &object)
    {
        this->_name = object._name;
        for (int i = 0; i < 4; i++)
        {
            delete this->_slots[i];
            if (object._slots[i])
                this->_slots[i] = object._slots[i]->clone();
            else
                this->_slots[i] = NULL;
        }
    }
    // std::cout << "Character copy assignment operator is called !" << std::endl;
    return (*this);
}

// Destructor
Character::~Character(void)
{
    for(int i = 0; i < 4; i++)
        delete _slots[i];
    // std::cout <<"Character destructor is called !" << std::endl;
}


// parameterized constructor
Character::Character(std::string const& name) : _name(name)
{
    for (size_t i = 0; i < 4; i++)
        _slots[i]= NULL;
    // std::cout << "Character parameterized constructor is called !" << std::endl;
}

///////////////////////////////////////////////////////////////////////////////////////////

std::string const & Character::getName() const
{
    return (_name);
}

void    Character::equip(AMateria* m)
{
    if (!m)
        return ;
    for (int i = 0; i < 4; i++)
    {
        if (!_slots[i])
        {
            _slots[i] = m;
            return ;
        }
    }
    addToFloor(m);
}

void    Character::unequip(int idx)
{
    if (idx < 0 || idx > 3)
        return ;
    if (!_slots[idx])
        return ;
    addToFloor(_slots[idx]);
    _slots[idx] = NULL;
}

void    Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx > 3)
        return ;
    if (!_slots[idx])
        return ;
    _slots[idx]->use(target);
    delete _slots[idx];
    _slots[idx] = NULL;
}

void    Character::addToFloor(AMateria* m)
{
    if (!m)
        return ;
    AMateria** floor = new AMateria*[_sizeFloor + 1];

    for (int i = 0; i < _sizeFloor ; i++)
        floor[i] = _floor[i];

    floor[_sizeFloor] = m;
    delete[] _floor;

    _floor = floor;
    _sizeFloor++;
}

void Character::deleteFromFloor()
{
    for (int i = 0; i < _sizeFloor; i++)
        delete _floor[i];
    delete[] _floor;
}
