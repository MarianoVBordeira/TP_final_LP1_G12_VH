#include "cDragon.h"

cDragon::cDragon(string nom,TamanioDragon T, ColorDragon C, unsigned int pVida, cFormaAtaque* at, bool seguir)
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
	if (this->puntosvidaD <= 0) {
		cout << "El dragon" << this->nombreD << "ha fallecido en combate. Gana el contrincante" << endl;
		this->bajadragon();
	}
	else if (this->puntosvidaD > 0 && this->puntosvidaD < 10) {
		cout << "El dragon bueno : " << this->nombreD << " esta con poca vida!! Se replanteara seguir luchando. " << endl;
		srand(time(NULL));
		unsigned int decisionDragon = rand() % (2);           // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
		if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
			this->seguirPeleandoD = true;
		}
		else {
			this->retirarsedragon();
			this->seguirPeleandoD == false;
		}
	}
	else 
		this->seguirPeleandoD == true;
}
