#pragma once

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
    public:
        FragTrap(void);
        FragTrap(string);
        ~FragTrap(void);
        FragTrap(const FragTrap& Scrav);
        FragTrap   &operator=(const FragTrap& Scrav);
        void        attack(const string& target);
        void        highFivesGuys(void);
};