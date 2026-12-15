#include <iostream>
#include "Animal.h"
#include "Perro.h"
using namespace std;

int main()
{
    //Apuntador a objeto Figura
    Animal *obi;
    //construcción del objeto
    obi= new Animal();
    //llamar método get
    obi->masVida(3);
    cout<<"Vida actual ="<<obi->getVida();

    //creacion de perro
    Perro miPerro;

    miPerro.comer(2);
    miPerro.ladrar ();


    delete obi;
    return 0;
}
