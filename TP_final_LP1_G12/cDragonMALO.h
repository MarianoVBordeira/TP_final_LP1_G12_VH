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

	static int cantidad_dragones_malos;

public:

	// cantidad de dragones malos  que hay en la isla, domados o no. 
	cDragonMALO(ColorDragon color, TamanioDragon tamanio, unsigned int vida, cFormaAtaque* ataque);
	~cDragonMALO();

	static int get_cantDM();

	void bajadragon();
	void retirarsedragon();
	string To_string_dragon();
	void elegirforma_ataque();
};
