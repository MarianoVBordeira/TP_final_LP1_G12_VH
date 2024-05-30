#pragma once
#include <string>
#include <iostream>
#include <sstream>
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

public:

	static int cant_vikingos; // cantidad de vikingos en la isla. 
	cVikingos(string nomV, const cFechas* fechaNacV, resultado resultV, unsigned int expV,string posicionV, unsigned int CantAsesinatosV, unsigned int danio_ataque, unsigned int vidaV);
	~cVikingos();
	static int get_cantvikingos();
	string getPosicionV();
	unsigned int getVvida() const;
	unsigned int getVCantAsesinatos() const;
	unsigned int getVDanioReciobido() const;
	unsigned int get_Vdanio_porataque()const;
	void set_Vdanio_porataque(unsigned int D);
	void setPosicion(string VPosicion);
	void setVvida(unsigned int Vvida);
	void setVCantAsesinatos(unsigned int VcantAsesinatos);
	void setVDanioRecibido(unsigned int VDanioRecibido);
	
	void atacarDragones(cDragon* dragon);
	void retirarse();
	void bajaVikingo();

	friend ostream& operator<<(ostream& out, cVikingos& vikingo);
	string To_string();

	bool get_seguirPeleandoV();
	void calcularVidaVikingo();
};


