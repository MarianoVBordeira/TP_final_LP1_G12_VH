#pragma once
#include <sstream>
#include <string>
#include <iostream>
#include "cFormaAtaque.h"


using namespace std;
enum TamanioDragon {
	chico, mediano, grande, gigante
};
enum ColorDragon {
	verde, azul, violeta, rojo, negro, blanco
};

class cDragon
{

protected:

	

	string nombreD;
	TamanioDragon tamanioD;
	ColorDragon colorD;
	unsigned int puntosvidaD;
	cFormaAtaque* ataque;
	bool seguirPeleandoD;

public:

	cDragon(string nombreD, TamanioDragon T, ColorDragon C, unsigned int pVida, cFormaAtaque* ataque, bool seguirPeleandoD);
	virtual ~cDragon();

	virtual void bajadragon() = 0;
	virtual void retirarsedragon() = 0;
	virtual string To_string_dragon() = 0;
	virtual void elegirforma_ataque() = 0;

	string get_Dnombre() const;
	TamanioDragon get_tamanio() const;
	ColorDragon get_colorD() const;
	unsigned int get_Dpuntosvida() const;
	cFormaAtaque* get_ataque() const;
	unsigned int get_Ddanio_porataque() const;
	void set_Dpuntosvida(unsigned int vida);
	void set_seguirpeleandoD(bool G);
	void Alta_Nombre(string N); // es el setnombre  

	bool get_seguirPeleandoD();
	void calcularVidaDragon();

	virtual friend ostream& operator<<(ostream& out, cDragon* dragon);
};


