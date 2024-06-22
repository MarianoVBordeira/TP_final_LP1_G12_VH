#pragma once
#include <string>
#include <iostream>
#include "cDragon.h"


using namespace std;

class cDragonBueno : public cDragon
{
private:

	bool Domado;
	unsigned int Dpuntoshabilidad;
	static int cantidad_dragones_buenos;

public:

	cDragonBueno(TamanioDragon tamanio, ColorDragon color,unsigned int vida, cFormaAtaque* A, unsigned int puntoshabilidad);
	~cDragonBueno();

	bool get_domado() const;
	unsigned int get_Dpuntoshabilidad() const;
	void set_Dpuntoshabilidad(unsigned int habilidad);
	void set_domado(bool domado);
	static int get_cantDB();

	void AtacarDragonMalo(cDragon* M);
	void calcularVidaDragon();



	void bajadragon();
	void retirarsedragon();
	string To_string_dragon();
	void elegirforma_ataque();

	friend ostream& operator<<(ostream& out, cDragonBueno* dragon);

};

