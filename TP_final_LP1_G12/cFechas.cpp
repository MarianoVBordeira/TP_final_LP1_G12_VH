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




