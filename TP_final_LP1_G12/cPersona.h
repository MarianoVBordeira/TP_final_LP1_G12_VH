#pragma once
#include "cFechas.h"

using namespace std;

enum resultado {
	noAsistio, aprobado, desaprobado, noInscripto
};
class cPersona
{

protected:
	string nombre;
	const cFechas* fechaNacimiento;
	resultado resultadoteorico;
	unsigned int experiencia;
	
public:
	cPersona(string nom, const cFechas* fechaNac, resultado result, unsigned int exp);
	~cPersona();
	string get_nombre();
	void set_nombre(string n);
	const cFechas* get_fechaNacimiento();
	resultado get_resultadoteorico() const;
	void set_resultadoteorico(resultado R);
	unsigned int get_experiencia() const;
	void set_experiencia(unsigned int E);

	int calcularEdad(cFechas* fechaNacimiento);
};

