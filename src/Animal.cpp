#include "Animal.h"

Animal::~Animal(){
    cout<<" Animal eliminado, le restaba "<<vida<<" de vida";
}

int Animal::getVida() {
	return vida;
}

void Animal::masVida(int x) {
	if (x > 0) {
		vida += x;
	}

}

void Animal::comer(int x){
    vida+=x;
}


/*
void Animal::comer(int x) {
	vida += vida * -5;
}
*/
