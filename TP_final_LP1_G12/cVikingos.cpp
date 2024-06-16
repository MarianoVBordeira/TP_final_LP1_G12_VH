#include "cVikingos.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nomV, const cFechas* fechaNacV, unsigned int expV, string posicionV, unsigned int danio_ataque, unsigned int vidaV) : cPersona(nombre, fechaNacimiento, resultadoteorico, experiencia) {
	this->VPosicion = posicionV;
	this->VCantAsesinatos = 0;
	this->VDanioRecibido = 0; // lo seteamos en 0, seria ilogico tener daniuo recibido previo a una pelea. 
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
	ss << endl;

	return ss.str();
}


string cVikingos::getPosicionV() {
	return this->VPosicion;
}
unsigned int cVikingos::getVvida() const {
	return this->Vvida;
}
unsigned int cVikingos::getVCantAsesinatos() const {
	return this->VCantAsesinatos;
}

unsigned int cVikingos::get_Vdanio_porataque() const
{
	return this->Vdanio_porataque;
}

void cVikingos::set_Vdanio_porataque(unsigned int D)
{
	this->Vdanio_porataque = D;
}
void cVikingos::setPosicion(string VPosicion) {
	this->VPosicion = VPosicion;
}
void cVikingos::setVvida(unsigned int Vvida) {
	this->Vvida = Vvida;
}
void cVikingos::setVCantAsesinatos(unsigned int VcantAsesinatos) {
	this->VCantAsesinatos = VcantAsesinatos;
}


void cVikingos::atacarDragones(cDragon* dragon) {

	cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon);
	if(buendragon!=nullptr)
		throw new exception("Este dragon es de los buenos, mejor no atacarlo. ");

	cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon);
	if (dragonmalo != nullptr) {
		while (this->seguirPeleandoV == true && dragonmalo->get_seguirPeleandoD() == true) {
			dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->Vdanio_porataque);             // PRIMER GOLPE (si o si uno le da si lo ataca)
			dragonmalo->calcularVidaDragon();

			//dragon malo se defiende

			dragonmalo->elegirforma_ataque();                                                               // el dragon contragolpea su primer golpe
			this->setVvida(this->Vvida - dragonmalo->get_ataque()->get_Ddanio_por_ataque());
			this->calcularVidaVikingo();
		}
	}
	else throw new exception("Error: Dragon Nulo.");

}  // la condicion ´principal que verificamos es que el dragon al que se esta enfrentando el vikingo aun siga vivo, ya que ese es el objetivo del vikingo. 
// En caso de que el vikingo tras su primer golpe, decida quedarse, se queda hasta lograr acabar con el dragon porque esa es su ambicion, a menos que muera en el proceso. 


void cVikingos::calcularVidaVikingo() {
	if (this->Vvida <= 0) {
		cout << "El vikingo" << this->nombre << "ha fallecido en combate. Gana el contrincante" << endl;
		this->bajaVikingo();
	}
	else if (this->Vvida > 0 && this->Vvida < 10) {
		cout << this->nombre << "esta con poca vida!" << endl;
		srand(time(NULL));
		unsigned int decisionDragon = rand() % (2);           // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
		if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
			this->seguirPeleandoV == true;
		}
		else {
			this->retirarse();
			this->seguirPeleandoV == false;
			cout << this->nombre << "se retira para recuperarse de la pelea" << endl;
		}
	}
	else
		this->seguirPeleandoV == true;
}

void cVikingos::muertepersona()
{
	this->bajaVikingo();
}

void cVikingos::retirarse() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
	this->seguirPeleandoV = false; 
}

void cVikingos::bajaVikingo() {
	cant_vikingos--;
}


bool cVikingos::get_seguirPeleandoV() {
	return this->seguirPeleandoV;
}

