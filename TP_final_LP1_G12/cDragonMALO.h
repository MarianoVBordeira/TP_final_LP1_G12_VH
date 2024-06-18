#pragma once
#include <string>
#include <iostream>
#include "cFormaAtaque.h"
#include "cVikingos.h"
#include "cFormaAtaque.h"
#include "cDragon.h"

using namespace std;

class cDragonMALO : public cDragon
{
private:
	bool dragonMaloDomable; //esto significa que si es susceptible y se encuentra con un jinete, puede ser domable y ser dragon bueno
	static int cantidad_dragones_malos; 

public:

	cDragonMALO(ColorDragon color, TamanioDragon tamanio, unsigned int vida, cFormaAtaque* ataque, bool susceptible);
	~cDragonMALO();

	static int get_cantDM();
	bool get_dragonMaloDomable();
	void bajadragon();
	void retirarsedragon();
	string To_string_dragon();
	void elegirforma_ataque();

	friend ostream& operator<<(ostream& out, cDragonMALO* dragon);
};
