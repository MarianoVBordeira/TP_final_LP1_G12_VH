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
	this->seguirPeleandoD = false;
	this->set_Dpuntosvida(this->puntosvidaD + 20);
	this->seguirPeleandoD = false; 
}

bool cDragonMALO::get_dragonMaloDomable() {
	return this->dragonMaloDomable;
}


string cDragonMALO::To_string_dragon()
{
	stringstream ss;
	ss << endl; 
	ss << "Informacion acerca del dragon MALO: " << endl;
	ss << "Nombre del Dragon: " << this->nombreD << endl;
	
	ss << "Color del Dragon: ";
	if (this->colorD == 0)
		ss << "Verde." << endl;
	if (this->colorD == 1)
		ss << "Azul." << endl;
	if (this->colorD == 2)
		ss << "Violeta." << endl;
	if (this->colorD == 3)
		ss << "Rojo." << endl;
	if (this->colorD == 4)
		ss << "Negro." << endl;
	if (this->colorD == 5)
		ss << "Blanco." << endl;


	ss << "Tamanio del Dragon: ";
	if (this->tamanioD == 0)
		ss << "Chico." << endl;
	if (this->tamanioD == 1)
		ss << "Mediano." << endl;
	if (this->tamanioD == 2)
		ss << "Grande." << endl;
	if (this->tamanioD == 3)
		ss << "GIgante." << endl;

	ss << "Puntos de Vida del Dragon: " << this->puntosvidaD << endl;

	ss << "Forma de Ataque del Dragon: ";
	if (this->ataque->get_formaataque() == 0)
		ss << "Por Tierra." << endl;
	if (this->ataque->get_formaataque() == 1)
		ss << "Por Aire." << endl;
	if (this->ataque->get_formaataque() == 2)
		ss << "Utilizando Fuego." << endl;
	if (this->ataque->get_formaataque() == 3)
		ss << "Cuerpo a Cuerpo." << endl;

	ss << "Danio de ataque: " << this->ataque->get_Ddanio_por_ataque() << endl; 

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
	if (this->puntosvidaD > 0 && this->seguirPeleandoD == true) {
		if (this->ataque->get_formaataque() == Tierra)
			cout << "El dragon MALO ataca por Tierra!" << endl;
		if (this->ataque->get_formaataque() == Aire)
			cout << "El dragon MALO ataca por Aire!" << endl;
		if (this->ataque->get_formaataque() == Fuego)
			cout << "El dragon MALO ataca por Fuego!" << endl;
		if (this->ataque->get_formaataque() == cuerpoAcuerpo)
			cout << "El dragon MALO ataca Cuerpo a Cuerpo!" << endl;
}
	cout << endl;
}

ostream& operator<<(ostream& out, cDragonMALO* dragon)
{
	out << dragon->To_string_dragon();
	return out;
}

void cDragonMALO::calcularVidaDragon() {
	if (this->puntosvidaD > 0 && this->seguirPeleandoD == true) {
		cout << endl;
		cout << "Tras recibir un golpe el dragon MALO ha quedado con una vida de " << this->puntosvidaD << "puntos." << endl;
		cout << endl;
		if (this->puntosvidaD < 40) {
			cout << endl;
			cout << "El dragon malo : " << this->nombreD << ", esta con poca vida!! Se replanteara seguir luchando. " << endl;
			unsigned int decisionDragon = rand() % (2);  // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
			if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
				this->seguirPeleandoD = true;
				cout << endl;
				cout << "El dragon MALO se quedara peleando." << endl;
			}
			else {
				this->retirarsedragon();
			}
		}
	}
}
	
