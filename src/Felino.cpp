#include "Felino.h"
#include <iostream>

void Felino::dormir() {
	int v = getVida();
	std::cout << "vida= "<<v<<"\tzzzzrrrrrrzzz" << std::endl;
}

void Felino::comer(int x) {
	if (x < 0) {
		masVida(-5 * x);
	}
	else {
		masVida(5 * x);
	}	
	dormir();
}