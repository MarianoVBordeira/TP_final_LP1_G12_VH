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

void cDragonBueno::AtacarDragonMalo(cDragon* dragon) {

	cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon);
	if(buendragon!=nullptr)
		throw new exception("Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados.");

	cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon);
	if (dragonmalo != nullptr) {
		while (dragonmalo->get_Dpuntosvida() > 0) {
			dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->ataque->get_Ddanio_por_ataque());             // PRIMER GOLPE (si o si uno le da si lo ataca)
			cout << "Luego de quitarle: " << this->ataque->get_Ddanio_por_ataque() << " puntos de vida tras el primer golpe del dragon bueno, el Dragon Malo : " << dragonmalo->get_Dnombre() << " ha quedado con una vida total de : " << dragonmalo->get_Dpuntosvida() << endl;

			dragonmalo->elegirforma_ataque();                                                               // el dragon contragolpea su primer golpe
			this->set_Dpuntosvida(this->puntosvidaD - dragonmalo->get_ataque()->get_Ddanio_por_ataque());              // el vikingo pierde vida tras el primer golpe del dragon 

			srand(time(NULL));
			unsigned int decisionDragonBueno = rand() % (2);           // dejamos la decision del vikingo de quedarse o huir al azar con un random que devuelve 0 o 1 

			if (decisionDragonBueno == 0) {                                                                      // el 0 representa quedarse en pelea. 
				this->seguirPeleandoD = true;
				while (this->puntosvidaD > 0) {                                                                    // mientras este vivo el vikingo apuntara a asesinar al dragon
					dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->ataque->get_Ddanio_por_ataque()); // se quedo, por lo que golpea al dragon. 

					srand(time(NULL));
					unsigned int decisionDragonMalo = rand() % (2);                                               // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1
					if (decisionDragonMalo == 0) {                                                            // el 0 representa que el dragon se queda en la batalla
						dragonmalo->set_seguirpeleandoD(true);
						dragonmalo->elegirforma_ataque();                                                         // el dragon contragolpea 
						this->set_Dpuntosvida(this->puntosvidaD - dragonmalo->get_ataque()->get_Ddanio_por_ataque());         // le devuelve el golpe al vikingo
					}
					else
					{
						dragonmalo->retirarsedragon();                                                    // como decisionDragon == 1, el dragon huye
					}
				}
				if (this->puntosvidaD <= 0) {
					this->bajadragon();
					cout << "El dragon bueno: " << this->nombreD << " a fallecido en combate en manos deñ dragon MALO: " << dragonmalo->get_Dnombre() << " utilizando su ataque de: " << dragonmalo->get_ataque()->get_formaataque() << endl;
				}


			}
			else
			{
				this->retirarsedragon(); // decisionDragonBueno == 1 osea huye
			}
		} if (dragonmalo->get_Dpuntosvida() <= 0) {
			dragonmalo->bajadragon();
			cout << "El Dragon Malo: " << dragonmalo->get_Dnombre() << " a fallecido en combate en manos del dragon bueno: " << this->nombreD << endl;
		}
	}
	else 
		throw new exception( "Error: Dragon Nulo.");
}


/*LO QUE ESTABA ANTES ANTES jajajaj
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

*/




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

