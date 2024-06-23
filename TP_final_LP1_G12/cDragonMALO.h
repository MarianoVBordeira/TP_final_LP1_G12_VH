#pragma once
#include <string>
#include <iostream>
#include "cDragon.h"

using namespace std;

class cDragonMALO : public cDragon
{
private:
	static int cantidad_dragones_malos; 

public:

	cDragonMALO(ColorDragon color , TamanioDragon tamanio, unsigned int vida, cFormaAtaque* ataque);
	~cDragonMALO();

	static int get_cantDM();

	void bajadragon();
	void retirarsedragon();
	string To_string_dragon();
	void elegirforma_ataque();

	void calcularVidaDragon();

	friend ostream& operator<<(ostream& out, cDragonMALO* dragon);
};
