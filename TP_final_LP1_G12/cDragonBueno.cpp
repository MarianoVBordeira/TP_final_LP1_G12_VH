#include "cDragonBueno.h"
#include "cDragonMALO.h"

int cDragonBueno::cantidad_dragones_buenos = 0;

cDragonBueno::cDragonBueno(TamanioDragon tamanio, ColorDragon color, unsigned int vida, cFormaAtaque* A, unsigned int puntoshabilidad) : cDragon("Este dragon aun no ha sido domado. Domelo para nombrarlo",tamanio, color, vida, A, false)
{
	this->Dpuntoshabilidad = puntoshabilidad;
	this->Domado = false;
	this->ataque = A;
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

int cDragonBueno::get_cantDB()
{
	return cantidad_dragones_buenos;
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
	ss << "Puntos de Habilidad del Dragon: " << this->Dpuntoshabilidad << endl;

	ss << "¿Este dragon esta domado? ";
	if (this->Domado == true)
		ss << "Esta domado." << endl;
	else
		ss << "No esta domado. Domelo." << endl; 

	ss << "Forma de Ataque del Dragon: ";
	if (this->ataque->get_formaataque() == 0)
		ss << "Por Tierra." << endl;
	if (this->ataque->get_formaataque() == 1)
		ss << "Por Aire." << endl;
	if (this->ataque->get_formaataque() == 2)
		ss << "Utilizando Fuego." << endl;
	if (this->ataque->get_formaataque() == 3)
		ss << "Cuerpo a Cuerpo." << endl;

	ss << "Danio por Ataque: " << this->ataque->get_Ddanio_por_ataque() << endl;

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

void cDragonBueno::AtacarDragonMalo(cDragon* dragon) {
	dragon->set_seguirpeleandoD(true);

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr)
			throw new exception("Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados.");
		else
			throw new exception("Elemento Nulo.");
	}
	

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr) {
			if (this->seguirPeleandoD == true && dragonmalo->get_seguirPeleandoD() == true) { // mientras los dos quieran pelear
				this->elegirforma_ataque();
				dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->ataque->get_Ddanio_por_ataque());             // PRIMER GOLPE (si o si uno le da si lo ataca)
				dragonmalo->calcularVidaDragon();

				//el dragonmalo se defiende

				dragonmalo->elegirforma_ataque(); // el dragon contragolpea su primer golpe
				this->set_Dpuntosvida(this->puntosvidaD - dragonmalo->get_ataque()->get_Ddanio_por_ataque());
				this->calcularVidaDragon();
			}
			else
				return;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	
}

ostream& operator<<(ostream& out, cDragonBueno* dragon)
{
		out << dragon->To_string_dragon();
		return out;
}
