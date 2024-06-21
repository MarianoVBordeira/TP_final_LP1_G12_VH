#include "cVikingos.h"
#include "cDragonMALO.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nomV,  cFechas* fechaNacV,  unsigned int expV, string posicionV, unsigned int danio_ataque, unsigned int vidaV) : cPersona(nomV, fechaNacV, noInscripto, expV, false) {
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
void cVikingos::setVvida(unsigned int Vvida) {
	this->Vvida = Vvida;
}
void cVikingos::setVCantAsesinatos(unsigned int VcantAsesinatos) {
	this->VCantAsesinatos = VcantAsesinatos;
}
void cVikingos::set_seguirPeleandoV(bool v) {
	this->seguirPeleandoV = v;
}


void cVikingos::atacarDragones(cDragon* dragon) {

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr)
			throw new exception("Este dragon es de los buenos, mejor no atacarlo. ");
	}

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr) {
			if (this->seguirPeleandoV == true && dragonmalo->get_seguirPeleandoD() == true) {
				dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->Vdanio_porataque);             // PRIMER GOLPE (si o si uno le da si lo ataca)
				dragonmalo->calcularVidaDragon();

				//dragon malo se defiende

				dragonmalo->elegirforma_ataque();                                                               // el dragon contragolpea su primer golpe
				this->setVvida(this->Vvida - dragonmalo->get_ataque()->get_Ddanio_por_ataque());
				this->calcularVidaVikingo();
			}
			else
				return;
		}
		else
			throw new exception("Error. Elemento Nulo");
	}
}


void cVikingos::calcularVidaVikingo() {
	if (this->Vvida <= 0) {
		cout << "El vikingo" << this->nombre << "ha fallecido en combate. Gana el contrincante" << endl;
		this->bajaVikingo();
	}
	else if (this->Vvida > 0 && this->Vvida < 10) {
		cout << "El vikingo: " << this->nombre << " esta con poca vida!! Se replanteara acerca de su decision de seguir peleando." << endl;
		srand(time(NULL));
		unsigned int decisionDragon = rand() % (2);           // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1 
		if (decisionDragon == 0) {                                                                  // el 0 representa quedarse en pelea. 
			this->set_seguirPeleandoV(true);
			cout << this->nombre << " se quedara peleando." << endl; 
		}
		else {
			this->retirarse(); // el aviso sobre el retiro ya esta aca dentro
		}
	}
	else
		this->set_seguirPeleandoV(true);
}

void cVikingos::muertepersona()
{
	this->bajaVikingo();
}

void cVikingos::retirarse() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
	this->set_seguirPeleandoV(false);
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


