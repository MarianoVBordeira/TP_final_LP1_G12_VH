#include "cDragonBueno.h"
int cDragonBueno::cantidad_dragones_buenos = 0;

cDragonBueno::cDragonBueno(ColorDragon color, TamanioDragon tamanio, unsigned int vida, unsigned int puntoshabilidad, unsigned int danioporataque, cFormaAtaque* A)
{
	this->Dnombre = "Este Dragon aun no ha sido nombrado. Nombrelo!"; // Pensado como si el dragon  
	this->Dcolor = color;
	this->Dtamanio = tamanio;
	this->Dpuntosvida = vida;
	this->Dpuntoshabilidad = puntoshabilidad;
	this->Ddanio_por_ataque = danioporataque;
	this->ataque = A;
	this->Domado = false;
	this->Ddanio_recibido = 0; // hacemos un preset del danio recibido del dragon en pelea. Seria ilogico setear un valor previo a una pelea. 
	this->dragonMuerteVerde = false;
	cantidad_dragones_buenos++;
}

cDragonBueno::~cDragonBueno()
{
	cantidad_dragones_buenos--;
}

bool cDragonBueno::get_domado() const
{
	return this->Domado;

}


bool cDragonBueno::get_dragonMuerteVerde() const{
	return this->dragonMuerteVerde;
}

unsigned int cDragonBueno::get_Ddanio_recibido() const
{
	return this->Ddanio_recibido;
}

unsigned int cDragonBueno::get_Dpuntosvida() const
{
	return this->Dpuntoshabilidad;
}

string cDragonBueno::get_Dnombre() const
{
	return this->Dnombre;
}

unsigned int cDragonBueno::get_Ddanio_porataque() const
{
	return this->Ddanio_por_ataque;
}

TamanioDragon cDragonBueno::get_tamanio() const
{
	return this->Dtamanio;
}

ColorDragon cDragonBueno::get_colorD() const
{
	return this->Dcolor;
}

void cDragonBueno::set_colorD(ColorDragon C)
{
	this->Dcolor = C;
}

unsigned int cDragonBueno::get_Dpuntoshabilidad() const
{
	return this->Dpuntoshabilidad;
}

void cDragonBueno::Alta_Nombre(string nombre) {
	this->Dnombre = nombre;
}

void cDragonBueno::set_tamanio(TamanioDragon T)
{
	this->Dtamanio = T;
}

void cDragonBueno::set_domado(bool domado)
{
	this->Domado = domado;
}

void cDragonBueno::set_Dpuntosvida(unsigned int vida)
{
	this->Dpuntoshabilidad = vida;
}

void cDragonBueno::set_Dpuntoshabilidad(unsigned int habilidad)
{
	this->Dpuntoshabilidad = habilidad;
}

void cDragonBueno::set_Ddanio_recibido(unsigned int daniorecibido)
{
	this->Ddanio_recibido = daniorecibido;
}

void cDragonBueno::set_Ddanio_porataque(unsigned int danioataque)
{
	this->Ddanio_por_ataque = danioataque;
}

void cDragonBueno::entrenarDragon()
{
	if (this->Domado == true) {
		this->set_Dpuntoshabilidad(this->get_Dpuntoshabilidad() + 25);
		this->set_Ddanio_porataque(this->get_Ddanio_porataque() + 15);
	}
	else
	{
		cout << "Este dragon es salvaje, debemos domarlo para poder entrenarlo!" << endl;

	}
}

void cDragonBueno::retirarseDragon()
{
	cout << "El dragon se retira del ataque para resguardarse y sanar en su cueva." << endl;
	this->set_Dpuntosvida(this->get_Dpuntosvida() + 20);
}

void cDragonBueno::bajadragon() {
	cantidad_dragones_buenos--;
}

void cDragonBueno::imprimir_datosdragon() const
{
	cout << "nombre: " << this->get_Dnombre() << endl;
	cout << "color: " << this->get_colorD() << endl;
	cout << "tamanio: " << this->get_tamanio() << endl;
	cout << "domado: " << this->get_domado() << endl;
	cout << "puntos de vida: " << this->get_Dpuntosvida() << endl;
	cout << "puntos de habilidad: " << this->get_Dpuntoshabilidad() << endl;
}

/*
void cDragones::detectarTipoDragon(cDragones* contrincante, cFormaAtaque* tipoAtaque) {
	if (contrincante->get_dragonMuerteVerde() == true) { //detecto si es un dragon bueno o malo
		this->AtacarDragonMalo(contrincante);
	}
	else
		cout << "Es de tu equipo! No lo ataques" << endl;
}
*/

cFormaAtaque* cDragonBueno::get_ataque() const
{
	return this->ataque;
}

void cDragonBueno::elegirFormaAtaque() {
	if (this->ataque->get_formaataque() == Tierra)
		cout << "El dragon ataca al dragon malo por Tierra!" << endl;
	else if (this->ataque->get_formaataque() == Aire)
		cout << "El dragon ataca al dragon malo por Aire!" << endl;
	else if (this->ataque->get_formaataque() == Fuego)
		cout << "El dragon ataca al dragon malo por Fuego!" << endl;
	else if (this->ataque->get_formaataque() == cuerpoAcuerpo)
		cout << "El dragon ataca al dragon malo Cuerpo a Cuerpo!" << endl;
}

void cDragonBueno::AtacarDragonMalo(cDragonMALO* M)
{
	this->elegirFormaAtaque();
	M->set_Ddanio_recibido(this->Ddanio_por_ataque);
	M->set_puntosvida(M->get_vidaD() - M->get_Ddanio_recibido());
	if (M->get_vidaD() <= 0) {
		M->bajadragonmalo();
		cout << "El dragon malo a fallecido en combate frente al dragon bueno: " << this->Dnombre << endl;
	}
	else {
		M->retirarsedragonmalo();
	}


	if (M->get_ataque()->get_formaataque() == Tierra)
		cout << "El dragon malo contraataca por Tierra!" << endl;
	else if (M->get_ataque()->get_formaataque() == Aire)
		cout << "El dragon malo contraataca por Aire!" << endl;
	else if (M->get_ataque()->get_formaataque() == Fuego)
		cout << "El dragon malo contraataca con Fuego!" << endl;
	else if (M->get_ataque()->get_formaataque() == cuerpoAcuerpo)
		cout << "El dragon malo contraataca Cuerpo a Cuerpo!" << endl;

	this->set_Ddanio_recibido(M->get_Ddanio_por_ataque());
	this->set_Dpuntosvida(this->get_Dpuntosvida() - this->get_Ddanio_recibido());

	if (this->get_Dpuntosvida() <= 0) {
		this->bajadragon();
		cout << "El dragon bueno: " << this->Dnombre << " ha fallecido en combate frente al dragon malo" << endl;
	}
	else {
		this->retirarseDragon();
	}

}

int cDragonBueno::get_cantDB()
{
	return cantidad_dragones_buenos;
}



/*
void cDragones::defenderseDeLosVikingos(cFormaAtaque* formaAtaque) { //en esta funcion el dragon ataca al vikingo si esta recibiendo danio
	this->DragonAtaca(formaAtaque);
	//aca no se si agregar algo mas porque haria algo igual a atacarDragon en cVikingos y no tendria sentido
}
*/

