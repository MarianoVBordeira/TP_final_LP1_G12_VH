#include "cPersona.h"
#define edadMax  80

cPersona::cPersona(string nom,  cFechas* fechaNac, resultado result, unsigned int exp, bool dead) {
	this->nombre = nom;
	this->fechaNacimiento = fechaNac;
	this->experiencia = exp;
	this->resultadoteorico = noInscripto;
	this->muerto = false;
}

cPersona::~cPersona() {

}

string cPersona::get_nombre() {
	return this->nombre;
}

void cPersona::set_nombre(string n)
{
	this->nombre = n; 
}


const cFechas* cPersona::get_fechaNacimiento() {
	return this->fechaNacimiento;
}

resultado cPersona::get_resultadoteorico() const {
	return this->resultadoteorico;
}
void cPersona::set_resultadoteorico(resultado R) {
	this->resultadoteorico = R;
}

unsigned int cPersona::get_experiencia() const
{
	return this->experiencia;
}

void cPersona::set_experiencia(unsigned int E)
{
	this->experiencia = E;
}

bool cPersona::get_muerte()
{
	return this->muerto;
}

void cPersona::set_muerte(bool D)
{
	this->muerto = D;
}

void cPersona::muerte_por_edad() {
	if (this->get_muerte() == false) {
		if (this->verificar_edad_80() == true)
		{
			this->set_muerte(true);
			cout << this->nombre << " ha superado los 80 anios y ha fallecido. QEPD." << endl;
			cout << endl;
		}
		else {
			cout << this->nombre << " aun es joven y fuerte, le queda mucho por vivir." << endl;
			cout << endl;
		}
			
	}
}

bool cPersona::verificar_edad_80()
{
	int dif = this->fechaNacimiento->dif_anio();
	if (dif > 80)
		return true;
	else
		return false;
}
