#pragma once
#include <string>
#include <iostream>
#include "cFormaAtaque.h"
#include "cVikingos.h"
#include "cFormaAtaque.h"


using namespace std;

enum TamanioDragonM {
	Chico, Mediano, Grande, Gigante
};
enum ColorDragonM {
	Verde, Azul, Violeta, Rojo, Negro, Blanco
};

class cDragonMALO
{
private:

	ColorDragonM Dcolor;
	TamanioDragonM Dtamanio;
	bool dragonMuerteVerde;
	unsigned int Dpuntosvida;
	unsigned int Ddanio_recibido;
	unsigned int Ddanio_por_ataque;
	cFormaAtaque* ataque;

public:

	static int cantidad_dragones_malos; // cantidad de dragones malos  que hay en la isla, domados o no. 
	cDragonMALO(ColorDragonM color, TamanioDragonM tamanio, unsigned int vida, unsigned int danioporataque, cFormaAtaque* ataque);
	~cDragonMALO();
	void set_puntosvida(unsigned int V);
	void set_Ddanio_recibido(unsigned int D);
	void set_Ddanio_por_ataque(unsigned int D);
	unsigned int get_vidaD() const;
	unsigned int get_Ddanio_recibido() const;
	unsigned int get_Ddanio_por_ataque() const;
	void bajadragonmalo();
	void retirarsedragonmalo();
	cFormaAtaque* get_ataque() const;
	static int get_cantDM();
};
