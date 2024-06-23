#include "cVikingos.h"
#include "cDragonMALO.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nomV,  cFechas* fechaNacV,  unsigned int expV, string posicionV, unsigned int danio_ataque,  int vidaV) : cPersona(nomV, fechaNacV, noInscripto, expV, false) {
	this->VPosicion = posicionV;
	this->VCantAsesinatos = 0; 
	this->Vdanio_porataque = danio_ataque;
	this->Vvida = vidaV;
	this->experiencia = expV;
	this->seguirPeleandoV = false;
	cant_vikingos++;
}

cVikingos::~cVikingos() {
	cant_vikingos--;
}

int cVikingos::get_cantvikingos()
{
	return cant_vikingos;
}

string cVikingos::To_string()
{
	stringstream ss;
	ss << "Nombre del Vikingo: " << this->nombre << endl;
	ss << "Puntos de Vida del Vikingo: " << this->Vvida << endl;
	ss << "Experiencia Actual del Vikingo: " << this->experiencia << endl;
	ss << "Danio por Ataque Actual del Vikingo: " << this->Vdanio_porataque << endl;
	ss << "Posicion que ocupa en la isla: " << this->VPosicion << endl; 
	ss << endl;

	return ss.str();
}


string cVikingos::getPosicionV() {
	return this->VPosicion;
}
 int cVikingos::getVvida() const {
	return this->Vvida;
}
unsigned int cVikingos::getVCantAsesinatos() const {
	return this->VCantAsesinatos;
}

unsigned int cVikingos::get_Vdanio_porataque() const
{
	return this->Vdanio_porataque;
}
bool cVikingos::get_seguirPeleandoV() {
	return this->seguirPeleandoV;
}
void cVikingos::set_Vdanio_porataque(unsigned int D)
{
	this->Vdanio_porataque = D;
}
void cVikingos::setPosicion(string VPosicion) {
	this->VPosicion = VPosicion;
}
void cVikingos::setVvida( int Vvida) {
	this->Vvida = Vvida;
}
void cVikingos::setVCantAsesinatos(unsigned int VcantAsesinatos) {
	this->VCantAsesinatos = VcantAsesinatos;
}
void cVikingos::set_seguirPeleandoV(bool v) {
	this->seguirPeleandoV = v;
}


void cVikingos::atacarDragones(cDragon* dragon) {

	dragon->set_seguirpeleandoD(true);
	this->seguirPeleandoV = true;

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr)
			throw new exception("Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados.");
		else
			throw new exception("Elemento Nulo.");
	}


	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {

		if (dragonmalo != nullptr) {
			while (dragonmalo->get_Dpuntosvida() > 0 && this->Vvida > 0 && this->seguirPeleandoV == true && dragonmalo->get_seguirPeleandoD() == true) { // MIENTRAS LOS DOS VIVAN
				cout << "El vikingo arremete contra el dragon malo." << endl;  // bueno le pega a malo 
				cout << endl;
				dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->get_Vdanio_porataque()); // malo se debilita

				if (dragonmalo->get_Dpuntosvida() > 0 && this->Vvida > 0) { // verifico que no haya muerto el  malo tras el golpe
					dragonmalo->elegirforma_ataque(); // si sigue vivo, contragolpea
					this->setVvida(this->Vvida - dragonmalo->get_ataque()->get_Ddanio_por_ataque()); // bueno se debilita
				}
				if (dragonmalo->get_Dpuntosvida() <= 0 || this->Vvida <= 0) {
					if (dragonmalo->get_Dpuntosvida() <= 0)
					{
						cout << "El dragon malo ha fallecido." << endl;
						this->VCantAsesinatos = this->VCantAsesinatos + 1;
						dragonmalo->bajadragon();
						break;
					}
					if (this->Vvida <= 0) {

						cout << "El vikingo " << this->nombre << " ha fallecido. " << endl;
						cout << endl; 
						this->bajaVikingo();
						break;
					}
				}
				else
				{
					dragonmalo->calcularVidaDragon(); // si todo sigue en orden, calculo e imprimo los puntos de vida
					this->calcularVidaVikingo();
				}
			}
			if (dragonmalo->get_Dpuntosvida() < 0 || this->Vvida < 0)
				throw new exception("Este combate no se llevara a cabo, uno de los luchadores ha fallecido previamente.");
		}
		else
			throw new exception("Error: Elemento Nulo");

	}
}

void cVikingos::calcularVidaVikingo() {
	if (this->Vvida > 0 && this->seguirPeleandoV == true) {
		cout << endl;
		cout << "Tras recibir un golpe el  vikingo, " << this->nombre << " ha quedado con una vida de " << this->Vvida << "puntos." << endl;
		cout << endl;

		if (this->Vvida < 50) {
			cout << endl;
			cout << "El vikingo " << this->nombre << ", esta con poca vida!! Se replanteara seguir luchando. " << endl;
			unsigned int decisionDragon = rand() % (2);           // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
			if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
				this->seguirPeleandoV = true;
				cout << endl;
				cout << "El vikingo se quedara peleando." << endl;
			}
			else {
				this->retirarse();

			}
		}

	}
}



void cVikingos::retirarse() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
	this->seguirPeleandoV = false;
}

void cVikingos::bajaVikingo() {
	cant_vikingos--;
}

ostream& operator<<(ostream& out, cVikingos* vikingo)
{
	cout << endl; 
	out << vikingo->To_string();
	return out;
}


