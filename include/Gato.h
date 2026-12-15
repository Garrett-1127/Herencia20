#pragma once
#include "Felino.h"
class Gato : public Felino
{
private:
    int edad;
	string nombre;

public:
	void comer(int x);
	void maullar();
};

