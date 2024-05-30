#include "cDragonBueno.h"
int cDragonBueno::cantidad_dragones_buenos = 0;

cDragonBueno::cDragonBueno(ColorDragon color, TamanioDragon tamanio, unsigned int vida, unsigned int puntoshabilidad, cFormaAtaque* A) : cDragon(nombreD, tamanioD, colorD, puntosvidaD, ataque,seguirPeleandoD)
{
	this->nombreD = "Este dragon aun no ha sido domado. Domelo para nombrarlo";
	this->Dpuntoshabilidad = puntoshabilidad;
	this->Domado = false;
}

cDragonBueno::~cDragonBueno()
{
	cantidad_dragones_buenos--;
}

bool cDragonBueno::get_domado() const
{
	return this->Domado;

}

unsigned int cDragonBueno::get_Dpuntoshabilidad() const
{
	return this->Dpuntoshabilidad;
}

void cDragonBueno::set_domado(bool domado)
{
	this->Domado = domado;
}

void cDragonBueno::set_Dpuntoshabilidad(unsigned int habilidad)
{
	this->Dpuntoshabilidad = habilidad;
}

void cDragonBueno::bajadragon() {
	cantidad_dragones_buenos--;
}

void cDragonBueno::retirarsedragon()
{
	cout << "El dragon BUENO : " << this->nombreD << " se retira del ataque para resguardarse y sanar en su cueva, adquiriendo 20 puntos de vida." << endl;
	this->set_Dpuntosvida(this->puntosvidaD + 20);

}

string cDragonBueno::To_string_dragon()
{
	stringstream ss;
	ss << "Informacion acerca del dragon BUENO: " << endl;
	ss << "Nombre del Dragon: " << this->nombreD << endl;
	ss << "Color del Dragon:" << this->colorD << endl;
	ss << "Tamanio del Dragon: " << this->tamanioD << endl;
	ss << "Puntos de Vida del Dragon: " << this->puntosvidaD << endl;
	ss << "Puntos de Habilidad del Dragon: " << this->Dpuntoshabilidad << endl;
	ss << "¿Este dragon esta domado? " << this->Domado << endl;
	ss << "Forma de Ataque del Dragon: " << this->ataque << endl;

	ss << endl;

	return ss.str();
}

void cDragonBueno::elegirforma_ataque()
{
	if (this->ataque->get_formaataque() == Tierra)
		cout << "El dragon BUENO ataca por Tierra!" << endl;
	else if (this->ataque->get_formaataque() == Aire)
		cout << "El dragon BUENO ataca por Aire!" << endl;
	else if (this->ataque->get_formaataque() == Fuego)
		cout << "El dragon BUENO ataca por Fuego!" << endl;
	else if (this->ataque->get_formaataque() == cuerpoAcuerpo)
		cout << "El dragon BUENO ataca Cuerpo a Cuerpo!" << endl;
}

void cDragonBueno::AtacarDragonMalo(cDragon* M)
{
	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(M))
		throw "Este dragon es de los buenos, mejor no atacarlo.";

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(M))
		if (dragonmalo != nullptr) {
			this->elegirforma_ataque();
			dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->get_ataque()->get_Ddanio_por_ataque());
			this->calcularVidaDragon();

			cout << "El dragon malo se defiende!!" << endl;
			dragonmalo->elegirforma_ataque();
			this->set_Dpuntoshabilidad(puntosvidaD - dragonmalo->get_ataque()->get_Ddanio_por_ataque());
			dragonmalo->calcularVidaDragon();
		}
}

/* LO QUE ESTABA ANTES:
if (dragonmalo->get_Dpuntosvida() <= 0) {
	dragonmalo->bajadragon();
	cout << "El dragon MALO ha fallecido en combate frente al dragon bueno: " << this->nombreD << endl;
}
else {
	dragonmalo->retirarsedragon();
}

--------------------------------
if (this->puntosvidaD <= 0) {
	this->bajadragon();
    cout << "El dragon bueno: " << this->nombreD << " ha fallecido en combate frente al dragon MALO" << endl;
}
else {
	this->retirarsedragon();
}

*/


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

