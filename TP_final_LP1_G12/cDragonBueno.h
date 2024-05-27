#pragma once
#include <string>
#include <iostream>
#include "cFormaAtaque.h"
#include "cVikingos.h"
#include "cDragon.h"
#include "cDragonMALO.h"

using namespace std;

class cDragonBueno : public cDragon
{
private:

	bool Domado;
	unsigned int Dpuntoshabilidad;
	static int cantidad_dragones_buenos;

public:

	cDragonBueno(string nombre, ColorDragon color, TamanioDragon tamanio, unsigned int vida, unsigned int puntoshabilidad, bool domado, cFormaAtaque* A);
	~cDragonBueno();

	bool get_domado() const;
	unsigned int get_Dpuntoshabilidad() const;
	void set_Dpuntoshabilidad(unsigned int habilidad);
	void set_domado(bool domado);

	void AtacarDragonMalo(cDragon* M); // aca hay dinamyc cast 
	static int get_cantDB();

	void bajadragon();
	void retirarsedragon();
	string To_string_dragon();
	void elegirforma_ataque();


};

