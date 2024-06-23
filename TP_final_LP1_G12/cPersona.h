#pragma once
#include "cFechas.h"
#include <string>
#include <iostream>
#include <sstream>
#include <ctime>
#define edadMax 80
using namespace std;

enum resultado {
	noAsistio, aprobado, desaprobado, noInscripto
};
class cPersona
{

protected:
	string nombre;
	 cFechas* fechaNacimiento;
	resultado resultadoteorico;
	unsigned int experiencia;
	bool muerto;
	
public:
	cPersona(string nom,  cFechas* fechaNac, resultado result, unsigned int exp, bool dead);
	~cPersona();
	string get_nombre();
	void set_nombre(string n);
	const cFechas* get_fechaNacimiento();
	resultado get_resultadoteorico() const;
	void set_resultadoteorico(resultado R);
	unsigned int get_experiencia() const;
	void set_experiencia(unsigned int E);
	bool get_muerte();
	void set_muerte(bool D);

	virtual string To_string() = 0;
//	virtual void muertepersona() = 0;
	virtual void retirarse() = 0;

	void muerte_por_edad();
	bool verificar_edad_80();
};

