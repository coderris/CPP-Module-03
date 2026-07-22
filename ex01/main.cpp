#include "ScravTrap.hpp"

int main(void)
{
    ScravTrap   Jhon;
    ScravTrap   Miguel(Jhon);
    ScravTrap   Fandangus("Fandanguito");
    ScravTrap   Jhonny = Jhon;

    cout<<endl;

    //Working on default constructor
    Jhon.attack("Messi");
    Jhon.guardGate();

    cout << endl;

    //Working on copy constructor
    Miguel.attack("Messi");
    Miguel.guardGate();

    cout << endl;
    
    //Working on named constructor
    Fandangus.attack("Messi");
    Fandangus.guardGate();

    cout << endl;

    Jhonny.attack("Jhon");
    Jhonny.guardGate();
    
    cout << endl;
}