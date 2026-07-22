#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

using   std::string;
using   std::cout;
using   std::endl;

class ClapTrap {

    private:
        string  name;
        int     hit_p;
        int     energy_p;
        int     att_dmg;
    public:
        ClapTrap(void);
        ClapTrap(string name);
        ClapTrap(const ClapTrap& Clap);
        ClapTrap &operator=(const ClapTrap &Clap);
        ~ClapTrap();
        void    attack(const string& target);
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);
        string  getName(void) const;
        int     getHit(void) const;
        int     getEnergy(void) const;
        int     getAtt(void) const;
};

string  RandomName(void);

#endif