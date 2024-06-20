#include "cDragonMALO.h"
int cDragonMALO::cantidad_dragones_malos = 0;

cDragonMALO::cDragonMALO(ColorDragon color, TamanioDragon tamanio, unsigned int vida, cFormaAtaque* A, bool susceptible) : cDragon("Este dragon aun no ha sido domado. Domelo para nombrarlo",tamanio, color, vida, A, false)
{
	cantidad_dragones_malos++;
	this->ataque = A;
	this->dragonMaloDomable = susceptible;
}

cDragonMALO::~cDragonMALO()
{
}

int cDragonMALO::get_cantDM()
{
	return cantidad_dragones_malos;
}

void cDragonMALO::bajadragon()
{
	cantidad_dragones_malos--;
}

void cDragonMALO::retirarsedragon()
{
	cout << "El dragon MALO se retira del ataque para resguardarse y sanar en su cueva. Adquiriria 20 puntos de salud." << endl;
	this->set_Dpuntosvida(this->puntosvidaD + 20);
	this->seguirPeleandoD = false; 
}

bool cDragonMALO::get_dragonMaloDomable() {
	return this->dragonMaloDomable;
}


string cDragonMALO::To_string_dragon()
{
	stringstream ss;
	ss << "Informacion acerca del dragon MALO: " << endl;
	ss << "Nombre del Dragon: " << this->nombreD << endl;
	ss << "Color del Dragon:" << this->colorD << endl;
	ss << "Tamanio del Dragon: " << this->tamanioD << endl;
	ss << "Puntos de Vida del Dragon: " << this->puntosvidaD << endl;
	ss << "Forma de Ataque del Dragon: " << this->ataque << endl;

	ss << "Es un dragon malo susceptible?";
	if (this->dragonMaloDomable == true)
		ss << "Si lo es. Intente domarlo.";
	else
		ss << "No lo es. Evitelo.";

	ss << endl;

	return ss.str();
}

void cDragonMALO::elegirforma_ataque()
{
	if (this->ataque->get_formaataque() == Tierra)
		cout << "El dragon MALO ataca por Tierra!" << endl;
	else if (this->ataque->get_formaataque() == Aire)
		cout << "El dragon MALO ataca por Aire!" << endl;
	else if (this->ataque->get_formaataque() == Fuego)
		cout << "El dragon MALO ataca por Fuego!" << endl;
	else if (this->ataque->get_formaataque() == cuerpoAcuerpo)
		cout << "El dragon MALO ataca Cuerpo a Cuerpo!" << endl;
}

ostream& operator<<(ostream& out, cDragonMALO* dragon)
{
	out << dragon->To_string_dragon();
	return out;
}
