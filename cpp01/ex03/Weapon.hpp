#pragma once

#include <iostream>

class Weapon
{
    private:
        std::string type;
    public:
        const std::string& getType() const;
        void setType(std::string newtype);
        Weapon(std::string type);
};