#pragma once
#include <string>
#include <iostream>
#include <sstream>
#include "cDragonBueno.h"
#include "cPersona.h"
using namespace std;
/*
enum PosicionVikingo {
	jefe, entrenador, estudiante, cazador, otro
};
*/

enum Vresultado {
	NOASISTIO, APROBADO, DESAPROBADO, NOINSCRIPTO
};


class cVikingos : public cPersona
{

	friend void sensarvikingos();

private:
	string nombre;
	string VPosicion;
	unsigned int VCantAsesinatos;
	unsigned int VDanioRecibido;
	unsigned int Vvida;
	unsigned int Vdanio_porataque;
	unsigned int experienciaV;
	Vresultado Vresultadoteorico;

public:

	static int cant_vikingos; // cantidad de vikingos en la isla. 
	cVikingos(string nombre, string VPosicion, unsigned int CantAsesinatosV, unsigned int danio_ataque, unsigned int vidaV, unsigned int exp);
	~cVikingos();
	static int get_cantvikingos();
	string get_Vnombre() const;
	void set_nombre(string);
	string getPosicionV();
	unsigned int getVvida() const;
	unsigned int getVCantAsesinatos() const;
	unsigned int getVDanioReciobido() const;
	unsigned int get_Vdanio_porataque()const;
	unsigned int get_expV() const;
	void set_expV(unsigned int);
	void set_Vdanio_porataque(unsigned int D);
	void setPosicion(string VPosicion);
	void setVvida(unsigned int Vvida);
	void setVCantAsesinatos(unsigned int VcantAsesinatos);
	void setVDanioRecibido(unsigned int VDanioRecibido);
	void atacarDragones(cDragon* dragon);
	void retirarseVikingo();
	void bajaVikingo();

	Vresultado get_resultadoteoricoV() const;
	void set_resultadoteoricoV(Vresultado R);

	friend ostream& operator<<(ostream& out, cVikingos& vikingo);
	string To_stringV();
};


