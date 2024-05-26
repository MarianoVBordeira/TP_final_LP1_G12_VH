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
	imprimir();
}

cFechas::~cFechas()
{
	//cout << "Se ha llamado al destructor del objeto Fecha para la fecha:";
	//imprimir();
	//cout << endl; 
}

string cFechas::imprimir() const
{
	// cout << dia << "/" << mes << "/" << anio << endl;

	stringstream ss;
		ss << "Dia: " << this->dia << endl;
		ss << "Mes: " << this->mes << endl;
		ss << "Anio: " << this->anio << endl;
		ss << endl;

		return ss.str();
}

/*
void cFechas::setFechaHoy() {
	time_t now = time(0);
	tm* aux = localtime(&now);
	fecha.tm_sec = aux->tm_sec;
	fecha.tm_min = aux->tm_min;
	fecha.tm_hour = aux->tm_hour;
	fecha.tm_mday = aux->tm_mday;
	fecha.tm_mon = aux->tm_mon;
	fecha.tm_year = aux->tm_year;

}

tm cFechas::getFechaHoy() {
	return this->fecha;
}

int cFechas::HorasEntreFechas(cFechas* inicio, const cFechas* fin) { //esta no me convence mucho
	int dif = 0;
	time_t aux_inicio = mktime(&(inicio->fecha));
	time_t aux_final = mktime(&(fin->fecha));
	if ((inicio != NULL)){
		dif = difftime(aux_final, aux_inicio) / (3600);
		return dif;
	}
}

string cFechas::to_stringFecha() const {
	return "\tFecha: " + to_string(fecha.tm_mday) + "/" + to_string(fecha.tm_mon + 1) + "/" + to_string(fecha.tm_year + 1900) +
		"\t Hora:" + to_string(fecha.tm_hour) + ":" + to_string(fecha.tm_min);
}

*/





