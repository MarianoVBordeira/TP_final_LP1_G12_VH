#pragma once
#include <ctime>
#include <string>
#include <iostream>
using namespace std;

class cFechas
{
private:
	int dia;
	int mes;
	int anio;
	tm fecha;

public:
	cFechas(int dia, int mes, int anio); // por parametros
	~cFechas();
	void imprimir() const;
	//void setFechaHoy();
	//tm getFechaHoy();
	//static int HorasEntreFechas(cFechas* inicio, cFechas* aux_fin);
	//string to_stringFecha() const;

};

