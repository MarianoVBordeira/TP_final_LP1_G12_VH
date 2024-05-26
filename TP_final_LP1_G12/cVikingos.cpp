#include "cVikingos.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nombre, string posicionV, unsigned int CantAsesinatosV, unsigned int danio_ataque, unsigned int vidaV, unsigned int exp)
{
	this->nombre = nombre;
	this->VPosicion = posicionV;
	this->VCantAsesinatos = CantAsesinatosV;
	this->VDanioRecibido = 0; // lo seteamos en 0, seria ilogico tener daniuo recibido previo a una pelea. 
	this->Vdanio_porataque = danio_ataque;
	this->Vvida = vidaV;
	this->experienciaV = exp;
	this->Vresultadoteorico = NOINSCRIPTO;
	cant_vikingos++;
}

cVikingos::~cVikingos() {
	cant_vikingos--;
}

int cVikingos::get_cantvikingos()
{
	return cant_vikingos;
}

string cVikingos::get_Vnombre() const
{
	return this->nombre;
}
Vresultado cVikingos::get_resultadoteoricoV() const
{
	return this->Vresultadoteorico;
}
void cVikingos::set_resultadoteoricoV(Vresultado R)
{
	this->Vresultadoteorico = R; 
}

string cVikingos::To_stringV()
{
	stringstream ss;
	ss << "Nombre del Vikingo: " << this->get_Vnombre() << endl;
	ss << "Puntos de Vida del Vikingo: " << this->getVvida() << endl;
	ss << "Experiencia Actual del Vikingo: " << this->get_expV() << endl;
	ss << "Danio por Ataque Actual del Vikingo: " << this->get_Vdanio_porataque() << endl;
	ss << endl;

	return ss.str();
}

void cVikingos::set_nombre(string M)
{
	this->nombre = M;
}
string cVikingos::getPosicionV() {
	return this->VPosicion;
}
unsigned int cVikingos::getVvida() const {
	return this->Vvida;
}
unsigned int cVikingos::getVCantAsesinatos() const{
	return this->VCantAsesinatos;
}
unsigned int cVikingos::getVDanioReciobido() const{
	return this->VDanioRecibido;
}
unsigned int cVikingos::get_Vdanio_porataque() const
{
	return this->Vdanio_porataque;
}
unsigned int cVikingos::get_expV() const
{
	return this->experienciaV;
}
void cVikingos::set_expV(unsigned int E)
{
	this->experienciaV = E;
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

/*
enum FORMA_ATAQUE_DRAGON {
	Tierra, Aire, Fuego, cuerpoAcuerpo
};
*/


void cVikingos::atacarDragones(cDragonBueno* dragon) {
	dragon->set_Dpuntosvida(dragon->get_Dpuntosvida() - this->Vdanio_porataque);
	if (dragon->get_Dpuntosvida() <= 0) {
		dragon->bajadragon();
		cout << "El dragon: " << dragon->get_Dnombre() << " a fallecido en combate en manos de: " << this->nombre << endl;
		this->setVCantAsesinatos(this->getVCantAsesinatos() + 1);
	}
	else {
		dragon->retirarseDragon();
	}



	this->setVvida(this->getVvida() - dragon->get_Ddanio_porataque());
	dragon->elegirFormaAtaque();

	if (this->getVvida() <= 0) {
		this->bajaVikingo();
		cout << "El vikingo: " << this->get_Vnombre() << " a fallecido en combate en manos de: " << dragon->get_Dnombre() << " utilizando su ataque de: " << dragon->get_ataque()->get_formaataque() << endl;
	}
	else {
		this->retirarseVikingo();
	}

}

void cVikingos::retirarseVikingo() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
}

void cVikingos::bajaVikingo() {
	cant_vikingos--;
}


