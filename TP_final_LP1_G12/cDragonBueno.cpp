#include "cDragonBueno.h"
#include "cDragonMALO.h"

int cDragonBueno::cantidad_dragones_buenos = 0;

cDragonBueno::cDragonBueno(TamanioDragon tamanio, ColorDragon color, unsigned int vida, cFormaAtaque* A, unsigned int puntoshabilidad) : cDragon(nombreD,tamanio, color, vida, A, false)
{
	this->nombreD = "Este dragon aun no ha sido domado. Domelo para nombrarlo";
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
	cout << "El dragon bueno " << this->nombreD << " se retira del ataque para resguardarse y sanar en su cueva, adquiriendo 20 puntos de vida." << endl;
	this->seguirPeleandoD = false; 
	cout << endl;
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
	if(this->puntosvidaD > 0 && this->seguirPeleandoD == true){
			if (this->ataque->get_formaataque() == Tierra)
				cout << "El dragon BUENO ataca por Tierra!" << endl;
			if (this->ataque->get_formaataque() == Aire)
				cout << "El dragon BUENO ataca por Aire!" << endl;
			if (this->ataque->get_formaataque() == Fuego)
				cout << "El dragon BUENO ataca por Fuego!" << endl;
			if (this->ataque->get_formaataque() == cuerpoAcuerpo)
				cout << "El dragon BUENO ataca Cuerpo a Cuerpo!" << endl;
	}
	cout << endl;
}

void cDragonBueno::AtacarDragonMalo(cDragon* dragon) {

	dragon->set_seguirpeleandoD(true);
	this->seguirPeleandoD = true; 

		if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
			if (buendragon != nullptr)
				throw new exception("Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados.");
			else
				throw new exception("Elemento Nulo.");
		}


		if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
			if (dragonmalo != nullptr) {
				while (dragonmalo->get_Dpuntosvida() > 0 && this->puntosvidaD > 0 && this->seguirPeleandoD == true && dragonmalo->get_seguirPeleandoD() == true) { // MIENTRAS LOS DOS VIVAN
					this->elegirforma_ataque(); // bueno le pega a malo 
					dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->ataque->get_Ddanio_por_ataque()); // malo se debilita

					if (dragonmalo->get_Dpuntosvida() > 0 && this->puntosvidaD > 0) { // verifico que no haya muerto el  malo tras el golpe
						dragonmalo->elegirforma_ataque(); // si sigue vivo, contragolpea
						this->set_Dpuntosvida(this->puntosvidaD - dragonmalo->get_ataque()->get_Ddanio_por_ataque()); // bueno se debilita
						dragonmalo->calcularVidaDragon();
						this->calcularVidaDragon();
					}
					if (dragonmalo->get_Dpuntosvida() <= 0 || this->puntosvidaD <= 0) {
						if (dragonmalo->get_Dpuntosvida() <= 0)
						{
							cout << endl;
							cout << "El dragon malo ha fallecido." << endl;
							dragonmalo->bajadragon();
							break;
						}
						if (this->puntosvidaD <= 0) {
							cout << endl;
							cout << "El dragon bueno " << this->nombreD << " ha fallecido. " << endl;
							cout << endl;
							this->bajadragon();
							break;
						}
					}
				}
				if(dragonmalo->get_Dpuntosvida() < 0 || this->puntosvidaD < 0)
					throw new exception("Este combate no se llevara a cabo, uno de los luchadores ha fallecido previamente.");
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


void cDragonBueno::calcularVidaDragon() {
	
	if (this->puntosvidaD > 0 && this->seguirPeleandoD == true) {
		cout << endl;
		cout << "Tras recibir un golpe el dragon BUENO, " << this->nombreD << " ha quedado con una vida de " << this->puntosvidaD << "puntos." << endl;
		cout << endl;

			if (this->puntosvidaD < 50) {
				cout << endl;
				cout << "El dragon bueno " << this->nombreD << ", esta con poca vida!! Se replanteara seguir luchando. " << endl;
				unsigned int decisionDragon = rand() % (2);           // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
					if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
						this->seguirPeleandoD = true;
						cout << endl;
						cout << "El dragon bueno se quedara peleando." << endl;
					}
					else {
						this->retirarsedragon();
						
					}
			}

	}
}