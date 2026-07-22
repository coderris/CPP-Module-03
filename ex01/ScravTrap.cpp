#include "ScravTrap.hpp"

ScravTrap::ScravTrap(void) : ClapTrap()
{
    cout << "ScravTrap default constructor called" << endl;
    hit_p = 100;
    energy_p = 50;
    att_dmg = 20;
}

ScravTrap::ScravTrap(string _name) : ClapTrap(_name)
{
    cout << "ScravTrap named constructor called" << endl;
    hit_p = 100;
    energy_p = 50;
    att_dmg = 20;   
}

ScravTrap::~ScravTrap(void)
{
    cout << "ScravTrap default destructor called" << endl;
}

ScravTrap::ScravTrap(const ScravTrap& Scrav) : ClapTrap(Scrav)
{
    cout << "ScravTrap copy constructor called" << endl;
    *this = Scrav;
}

ScravTrap   &ScravTrap::operator=(const ScravTrap& Scrav)
{
    this->name = Scrav.name;
    this->att_dmg = Scrav.att_dmg;
    this->hit_p = Scrav.hit_p;
    this->energy_p = Scrav.energy_p;

    return (*this);
}

void    ScravTrap::attack(const string& target)
{
    cout << "ScravTrap " << name << " attacks " << target
            << " with " << att_dmg
                << " points of damage!" << endl;
}

void    ScravTrap::guardGate()
{
    cout << "ScravTrap " << name << " is now in Gate keper mode" << endl;
}