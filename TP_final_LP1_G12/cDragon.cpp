#include "cDragon.h"

cDragon::cDragon(string nombreD, TamanioDragon T, ColorDragon C, unsigned int pVida, cFormaAtaque* at, bool seguir)
{
	this->nombreD = nombreD; 
	this->tamanioD = T;
	this->colorD = C;
	this->puntosvidaD = pVida;
	this->ataque = at;
	this->seguirPeleandoD = false; 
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

void cDragon::calcularVidaDragon() {
	int danio;

	danio = this->get_Ddanio_porataque() / 3;

	if (danio >= 1)
		this->get_Dpuntosvida() - danio;
	else if (this->get_Dpuntosvida() == 0 || this->get_Ddanio_porataque() >= 15) {
		cout << "El dragon" << this->get_Dnombre() << "ha fallecido en combate. Gana el contrincante" << endl;
	}
	else if (this->get_Dpuntosvida() == 1) {
		cout << this->get_Dnombre() << "esta con poca vida!" << endl;
		if (this->get_seguirPeleandoD() == true) {
			//ver esto
		}
		else {
			this->retirarsedragon();
			cout << this->get_Dnombre() << "se retira para recuperarse de la pelea" << endl;
		}
	}
}
