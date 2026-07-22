#include "FragTrap.hpp"

FragTrap::FragTrap(void) : ClapTrap()
{
    cout << "FragTrap default constructor called" << endl;
    hit_p = 100;
    energy_p = 100;
    att_dmg = 30;
}

FragTrap::FragTrap(string _name) : ClapTrap(_name)
{
    cout << "FragTrap named constructor called" << endl;
    hit_p = 100;
    energy_p = 100;
    att_dmg = 30;   
}

FragTrap::~FragTrap(void)
{
    cout << "FragTrap default destructor called" << endl;
}

FragTrap::FragTrap(const FragTrap& Scrav) : ClapTrap(Scrav)
{
    cout << "FragTrap copy constructor called" << endl;
    *this = Scrav;
}

FragTrap   &FragTrap::operator=(const FragTrap& Scrav)
{
    this->name = Scrav.name;
    this->att_dmg = Scrav.att_dmg;
    this->hit_p = Scrav.hit_p;
    this->energy_p = Scrav.energy_p;

    return (*this);
}

void    FragTrap::attack(const string& target)
{
    cout << "FragTrap " << name << " attacks " << target
            << " with " << att_dmg
                << " points of damage!" << endl;
}

void    FragTrap::highFivesGuys(void)
{
    cout << "FragTrap " << name << " raise his hand for a high-fives with you!" << endl;
}