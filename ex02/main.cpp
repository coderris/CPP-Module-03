#include "FragTrap.hpp"

int main(void)
{
    FragTrap   Jhon;
    FragTrap   Miguel(Jhon);
    FragTrap   Fandangus("Fandanguito");
    FragTrap   Jhonny = Jhon;

    cout<<endl;

    //Working on default constructor
    Jhon.attack("Messi");
    Jhon.highFivesGuys();

    cout << endl;

    //Working on copy constructor
    Miguel.attack("Messi");
    Miguel.highFivesGuys();

    cout << endl;
    
    //Working on named constructor
    Fandangus.attack("Messi");
    Fandangus.highFivesGuys();

    cout << endl;

    Jhonny.attack("Jhon");
    Jhonny.highFivesGuys();
    
    cout << endl;
}