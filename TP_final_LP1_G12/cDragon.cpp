#include "cDragon.h"

cDragon::cDragon(string nom,TamanioDragon T, ColorDragon C,  int pVida, cFormaAtaque* at, bool seguir)
{
	this->nombreD = "Este dragon aun no ha sido domado. Domelo para nombrarlo";
	this->tamanioD = T;
	this->colorD = C;
	this->puntosvidaD = pVida;
	this->ataque = at;
	this->seguirPeleandoD = false; 
	
}

cDragon::~cDragon()
{
	
}

 int cDragon::get_Dpuntosvida() const
{
	return this->puntosvidaD;
}

cFormaAtaque* cDragon::get_ataque()
{
	return this->ataque;
}

string cDragon::get_Dnombre() const
{
	return this->nombreD;
}

TamanioDragon cDragon::get_tamanio() const
{
	return this->tamanioD;
}

ColorDragon cDragon::get_colorD() const
{
	return this->colorD;
}

 int cDragon::get_Ddanio_porataque()
{
	return this->get_ataque()->get_Ddanio_por_ataque();
}

void cDragon::set_Dpuntosvida( int vida)
{
	this->puntosvidaD = vida;
}

void cDragon::set_seguirpeleandoD(bool G)
{
	this->seguirPeleandoD = G;
}

void cDragon::Alta_Nombre(string N)
{
	this->nombreD = N;
}

bool cDragon::get_seguirPeleandoD() {
	return this->seguirPeleandoD; 
}

