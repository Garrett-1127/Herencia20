#include <iostream>
#include "Animal.h"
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


    delete obi;
    return 0;
}
