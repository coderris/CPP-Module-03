#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap    max;
    ClapTrap    cr7(max);
    ClapTrap    messi("Messi");

    //Working on default constructor
    max.attack("Messi");
    max.takeDamage(1);
    max.beRepaired(1);

    cout << endl;

    //Working on copy constructor
    cr7.attack("Messi");
    cr7.takeDamage(1);
    cr7.beRepaired(1);

    cout << endl;
    
    //Working on named constructor
    messi.attack("Messi");
    messi.takeDamage(1);
    messi.beRepaired(1);
}