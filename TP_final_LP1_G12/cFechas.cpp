#include "cFechas.h"

using std::cout;
using std::endl;

cFechas::cFechas(int di, int ms, int an)
{
	if (di > 0 && di <= 31) {
		this->dia = di;
	}
	else
	{
		this->dia = 1;
		cout << "Dia: " << di << "no valido. Se coloca dia en 1." << endl;
	}

	if (ms > 0 && ms <= 12) {
		this->mes = ms;
	}
	else
	{
		this->mes = 1;
		cout << "Mes: " << ms << "no valido. Se coloca mes en 1." << endl;
	}

	this->anio = an;
	cout << "Se ha llamado al constructor del objeto Fecha para la fecha:";
	cout << endl;
	imprimir();
}

cFechas::~cFechas()
{
	//cout << "Se ha llamado al destructor del objeto Fecha para la fecha:";
	//imprimir();
	//cout << endl; 
}


void cFechas::imprimir() const
{
	cout << this->dia << "/" << this->mes << "/" << this->anio << endl;
/*
	stringstream ss;
	ss << "Dia: " << this->dia << endl;
	ss << "Mes: " << this->mes << endl;
	ss << "Anio: " << this->anio << endl;
	ss << endl;

	return ss.str();*/
}


int cFechas::get_anio()
{
	return this->anio;
}

int cFechas::dif_anio() {
	// Obtenemos la fecha actual
	time_t tiempoActual = time(nullptr);
	std::time(&tiempoActual);

	// Creamos una estructura tm para la fecha dada (this->anio, this->mes, this->dia)
	std::tm fechaDada = { 0 };
	fechaDada.tm_year = this->anio - 1900;  // tm_year cuenta desde 1900
	fechaDada.tm_mon = this->mes - 1;       // tm_mon cuenta desde 0 (enero es 0)
	fechaDada.tm_mday = this->dia;

	// Convertimos ambas fechas a tiempo_t
	std::time_t tiempoDado = std::mktime(&fechaDada);

	// Calculamos la diferencia en segundos
	double diferenciaSegundos = std::difftime(tiempoActual, tiempoDado);

	// Convertimos la diferencia a días
	int diferenciaDias = static_cast<int>(diferenciaSegundos / (60 * 60 * 24));

	// Calculamos la diferencia en años
	int diferenciaAnios = diferenciaDias / 365;  // Aproximación simple de años

	return diferenciaAnios;
}


/*
bool cFechas::FechaCompleta()
{
	if (fecha.tm_year != 0 && fecha.tm_mon != 0 && fecha.tm_mday != 0 && fecha.tm_hour >= 0 && fecha.tm_min >= 0 && fecha.tm_sec >= 0) //verifico que los parámetros de día no estén en sus valores nulos
		return true;
	return false;
}
*/



