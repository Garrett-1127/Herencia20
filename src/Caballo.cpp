#include "Caballo.h"
# include <iostream>
void Caballo::comer(int x) {
	if (x > 0 && x <= 1500) {
		masVida(x / 100);
		std::cout << "¡RELINCHO de satisfaccion!" << std::endl;
	}
}
