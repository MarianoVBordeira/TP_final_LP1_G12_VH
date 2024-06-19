#pragma once
#include <string>
#include <iostream>
#include <sstream>
#include "cDragon.h"
#include "cDragonBueno.h"
#include "cPersona.h"
using namespace std;


class cVikingos : public cPersona
{

	friend void sensarvikingos();

private:
	string VPosicion;
	unsigned int VCantAsesinatos;
	unsigned int VDanioRecibido;
	unsigned int Vvida;
	unsigned int Vdanio_porataque;
	bool seguirPeleandoV;
	static int cant_vikingos;

public:

	cVikingos(string nomV, const cFechas* fechaNacV, unsigned int expV, string posicionV, unsigned int danio_ataque, unsigned int vidaV);
	~cVikingos();
	static int get_cantvikingos();
	string getPosicionV();
	unsigned int getVvida() const;
	unsigned int getVCantAsesinatos() const;
	unsigned int get_Vdanio_porataque()const;
	bool get_seguirPeleandoV();
	void set_Vdanio_porataque(unsigned int D);
	void setPosicion(string VPosicion);
	void setVvida(unsigned int Vvida);
	void setVCantAsesinatos(unsigned int VcantAsesinatos);
	void set_seguirPeleandoV(bool v);
	
	void atacarDragones(cDragon* dragon);
	void retirarse();
	void bajaVikingo();

	friend ostream& operator<<(ostream& out, cVikingos& vikingo);
	string To_string();

	
	void calcularVidaVikingo();
	void muertepersona();

};


