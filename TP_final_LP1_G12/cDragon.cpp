#include "cDragon.h"

cDragon::cDragon(string nombreD, TamanioDragon T, ColorDragon C, unsigned int pVida, cFormaAtaque* at)
{
	this->nombreD = nombreD;
	this->tamanioD = T;
	this->colorD = C;
	this->puntosvidaD = pVida;
	this->ataque = at;
}

cDragon::~cDragon()
{
}

unsigned int cDragon::get_Dpuntosvida() const
{
	return this->puntosvidaD;
}

cFormaAtaque* cDragon::get_ataque() const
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

unsigned int cDragon::get_Ddanio_porataque() const
{
	return this->get_ataque()->get_Ddanio_por_ataque();
}

void cDragon::set_Dpuntosvida(unsigned int vida)
{
	this->puntosvidaD = vida;
}

void cDragon::Alta_Nombre(string N)
{
	this->nombreD = N;
}

/*
void cDragon::set_Ddanio_porataque(unsigned int danioataque)
{
	this->get_ataque()->set_Ddanio_porataque(danioataque);
}
*/