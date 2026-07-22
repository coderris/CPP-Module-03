#pragma once

#include "ScravTrap.hpp"

class DiamondTrap: public ScravTrap, public FragTrap
{
    private:
        string  name;
    public:
        DiamondTrap(void);
        DiamondTrap(string _name);

}