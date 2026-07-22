#pragma once

#include "ClapTrap.hpp"

class ScravTrap : public ClapTrap
{
    public:
        ScravTrap(void);
        ScravTrap(string);
        ~ScravTrap(void);
        ScravTrap(const ScravTrap& Scrav);
        ScravTrap   &operator=(const ScravTrap& Scrav);
        void        attack(const string& target);
        void        guardGate();
};  