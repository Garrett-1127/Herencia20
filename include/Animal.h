#pragma once
#include<iostream>
using namespace std;
class Animal
{
private:
	int vida=0;
public:
	~Animal();
	int getVida();
	void masVida(int);
	virtual void comer(int x);

};

