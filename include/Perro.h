#pragma once
#include "Animal.h"
class Perro : public Animal
{
public:
	void comer(int);
	void ladrar ();
	void pasear();


private:
    string raza;
    int nivelenergia;
    int vida;




};

