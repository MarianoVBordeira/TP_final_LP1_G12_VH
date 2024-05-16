#include "cDragonMALO.h"
int cDragonMALO::cantidad_dragones_malos = 0;

cDragonMALO::cDragonMALO(ColorDragonM color, TamanioDragonM tamanio, unsigned int vida, unsigned int danioporataque, cFormaAtaque* A)
{
	this->Dcolor = color;
	this->Dtamanio = tamanio;
	this->Dpuntosvida = vida;
	this->Ddanio_recibido = 0; // hacemos un preset del danio recibido del dragon en pelea. Seria ilogico setear un valor previo a una pelea. 
	this->Ddanio_por_ataque = danioporataque;
	this->dragonMuerteVerde = true;
	this->ataque = A;
	cantidad_dragones_malos++;

}

cDragonMALO::~cDragonMALO()
{
}

void cDragonMALO::set_puntosvida(unsigned int V)
{
	this->Dpuntosvida = V;
}

void cDragonMALO::set_Ddanio_recibido(unsigned int D)
{
	this->Ddanio_recibido = D;
}

void cDragonMALO::set_Ddanio_por_ataque(unsigned int D)
{
	this->Ddanio_por_ataque = D;
}

unsigned int cDragonMALO::get_vidaD() const
{
	return this->Dpuntosvida;

}

unsigned int cDragonMALO::get_Ddanio_recibido() const
{
	return this->Ddanio_recibido;
}

unsigned int cDragonMALO::get_Ddanio_por_ataque() const
{
	return this->Ddanio_por_ataque;
}

void cDragonMALO::bajadragonmalo()
{
	cantidad_dragones_malos--;
}

void cDragonMALO::retirarsedragonmalo()
{
	cout << "El dragon malo se retira del ataque para resguardarse y sanar en su cueva." << endl;
	this->set_puntosvida(this->get_vidaD() + 20);
}

cFormaAtaque* cDragonMALO::get_ataque() const
{
	return this->ataque;
}

int cDragonMALO::get_cantDM()
{
	return cantidad_dragones_malos;
}