#include "cPersona.h"

cPersona::cPersona(string nom, const cFechas* fechaNac, resultado result, unsigned int exp) {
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

bool cPersona::verificarEdad(time_t fecha) {
	bool personaMuerta = true;
	time_t tiempo_actual = time(nullptr); // obtengo el tiempo actual.
	tm* fechaActual = new tm;
	localtime_s(fechaActual, &tiempo_actual);
	struct tm* FECHA = new tm;
	localtime_s(FECHA, &fecha); // convierto la variable time_t a una estructura (tm) usando localtime para obtener dia,mes y anio. 
	double diferenciaSegundos = difftime(tiempo_actual, fecha); // la funcion difftime calcula la diferencia entre dos fechas time_t y devuelve EN SEGUNDOS. 
	int diferenciaDias = static_cast<int>(diferenciaSegundos / (24 * 60 * 60)); // convierto la diferencia a dias

	if (diferenciaDias <= this->edadMax)
		personaMuerta = false;
	else
		personaMuerta = true;
	delete FECHA;
	delete fechaActual;
	return personaMuerta;
}
