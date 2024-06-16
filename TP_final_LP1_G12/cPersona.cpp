#include "cPersona.h"
#define edadMax  80

cPersona::cPersona(string nom, cFechas* fechaNac, resultado result, unsigned int exp) {
	this->nombre = nom;
	this->fechaNacimiento = fechaNac;
	this->experiencia = exp;
	this->resultadoteorico = noInscripto;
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

bool cPersona::personaMuerta(cFechas* fecha) {
	if (fecha->AniosEntreFechas(this->fechaNacimiento) >= 80) {
		this->muertepersona();
		return true;
	}
	else
		return false;
}
