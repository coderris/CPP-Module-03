#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void) : name(RandomName()), hit_p(10), energy_p(10), att_dmg(0)
{
    cout << "ClapTrap default constructor called" << endl;
}

ClapTrap::ClapTrap(string _name) : name(_name), hit_p(10), energy_p(10), att_dmg(0)
{
    cout << "ClapTrap named constructor called" << endl;
    return ;
}

ClapTrap::~ClapTrap()
{
    cout << "ClapTrap destructor called" << endl;
    return ;
}
ClapTrap::ClapTrap(const ClapTrap &Clap)
{
    *this = Clap;
    cout << "ClapTrap copy constructor called" << endl;
    return ;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &Clap)
{
    this->name = Clap.name;
    this->att_dmg = Clap.att_dmg;
    this->energy_p = Clap.energy_p;
    this->hit_p = Clap.hit_p;
    return (*this);
}

void    ClapTrap::attack(const string& target)
{
    if (energy_p >= 1)
    {
        cout << "ClapTrap " << name << " attacks " << target
            << ", causing " << att_dmg << " point of damage!" << endl;
    }
    else
        cout << "ClapTrap " << name << "doesn´t have enough energy points to attack!"
            << endl;
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    hit_p -= amount;
    cout << "ClapTrap " << name << " takes " << amount << " point of damage."
        << endl;
}

void    ClapTrap::beRepaired(unsigned int amount)
{
    if (energy_p >= 1)
    {
        cout << "ClapTrap " << name << " repairs " << amount
            << " hit points!" << endl;
    }
    else
        cout << "ClapTrap " << name << "doesn´t have enough energy points to repair itself!"
            << endl;
}

string  RandomName(void)
{
    string  lett = "abcdefghijklmnopqrstuvwxyz";
    int     i, rand_num;
    string  name;

    srand(time(0));
    for (i = 0;  i < 6; i++)
    {
        rand_num = 0 + rand() % (28 - 1);
        if (i == 0)
            name.push_back(toupper(lett[rand_num]));
        else
            name.push_back(lett[rand_num]);
    }
    return (name);
}