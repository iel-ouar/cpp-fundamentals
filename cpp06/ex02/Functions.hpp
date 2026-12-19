#pragma once

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Base.hpp"

// create a random object 
Base *generate(void);

// identify using pointer
void identify(Base *p);

// identify using reference
void identify(Base &p);