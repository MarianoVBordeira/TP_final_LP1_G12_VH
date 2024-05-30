#include "cVikingos.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nomV, const cFechas* fechaNacV, resultado resultV, unsigned int expV, string posicionV, unsigned int CantAsesinatosV, unsigned int danio_ataque, unsigned int vidaV) : cPersona(nombre, fechaNacimiento, resultadoteorico, experiencia) {
	this->VPosicion = posicionV;
	this->VCantAsesinatos = CantAsesinatosV;
	this->VDanioRecibido = 0; // lo seteamos en 0, seria ilogico tener daniuo recibido previo a una pelea. 
	this->Vdanio_porataque = danio_ataque;
	this->Vvida = vidaV;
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
	ss << "Nombre del Vikingo: " << this->get_nombre() << endl;
	ss << "Puntos de Vida del Vikingo: " << this->getVvida() << endl;
	ss << "Experiencia Actual del Vikingo: " << this->get_experiencia() << endl;
	ss << "Danio por Ataque Actual del Vikingo: " << this->get_Vdanio_porataque() << endl;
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
unsigned int cVikingos::getVDanioReciobido() const {
	return this->VDanioRecibido;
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
void cVikingos::setVDanioRecibido(unsigned int VDanioRecibido) {
	this->VDanioRecibido = VDanioRecibido;
}


void cVikingos::atacarDragones(cDragon* dragon) {

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		throw "Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados. ";

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		if (dragonmalo != nullptr) {
			dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->Vdanio_porataque);
			dragonmalo->calcularVidaDragon();

			dragonmalo->elegirforma_ataque();
			this->setVvida(this->getVvida() - dragonmalo->get_ataque()->get_Ddanio_por_ataque());
			this->calcularVidaVikingo();

			if (this->getVvida() <= 0) {
				this->bajaVikingo();
				cout << "El vikingo: " << this->get_nombre() << " a fallecido en combate en manos deñ dragon MALO: " << dragonmalo->get_Dnombre() << " utilizando su ataque de: " << dragonmalo->get_ataque()->get_formaataque() << endl;
			}
			else {
				this->retirarseVikingo();
			}

		}
}

/* LO QUE ESTABA ANTES
if (dragonmalo->get_Dpuntosvida() <= 0) {
	dragonmalo->bajadragon();
	cout << "El dragon MALO: " << dragon->get_Dnombre() << " a fallecido en combate en manos de: " << this->nombre << endl;
	this->setVCantAsesinatos(this->getVCantAsesinatos() + 1);
}
else {
	dragonmalo->retirarsedragon();
}

-----------------------------------------------------------\

if (this->getVvida() <= 0) {
	this->bajaVikingo();
	cout << "El vikingo: " << this->get_nombre() << " a fallecido en combate en manos deñ dragon MALO: " << dragonmalo->get_Dnombre() << " utilizando su ataque de: " << dragonmalo->get_ataque()->get_formaataque() << endl;
}
else {
	this->retirarseVikingo();
}
*/
void cVikingos::retirarse() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
}

void cVikingos::bajaVikingo() {
	cant_vikingos--;
}


bool cVikingos::get_seguirPeleandoV() {
	return this->seguirPeleandoV;
}
void cVikingos::calcularVidaVikingo() {
	int danio;
	danio = this->getVDanioReciobido()/ 3;

	if (danio >= 1)
		this->getVvida() - danio;
	else if (this->getVvida() == 0 || this->getVDanioReciobido() >= 15) {
		cout << "El vikingo" << this->get_nombre() << "ha fallecido en combate. Gana el contrincante" << endl;
	}
	else if (this->getVvida() == 1) {
		cout << this->get_nombre() << "esta con poca vida!" << endl;
		if (this->get_seguirPeleandoV() == true) {
			//ver esto
		}
		else {
			this->retirarse();
			cout << this->get_nombre() << "se retira para recuperarse de la pelea" << endl;
		}
	}
}

/*
ostream& operator<<(ostream& out, cVikingos& jinete)
{
	// TODO: Insertar una instrucción "return" aquí
}
*/
