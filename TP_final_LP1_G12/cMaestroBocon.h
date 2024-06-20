#pragma once

#include <vector>
#include "cMaestro.h"
#include "cVikingos.h"
#include "cMaestroJinetes.h"

class cMaestroBocon : public cMaestro
{

private:

	vector <cVikingos*>listaVikingos_entrenando;

public:

	cMaestroBocon();
	~cMaestroBocon();

	vector <cVikingos*> getlista_VikingosEntrenando();
	void agregarEstudiante(cPersona* persona);
	void operator+(cVikingos* vikingo);
	void echarEstudiante(cPersona* persona);
	void operator-(cVikingos* vikingo);
	bool operator==(cVikingos* vikingo);
	void imprimirlistaEstudiantes();
	friend ostream& operator<<(ostream& os, cVikingos* v);

	void egresarEstudiante(cPersona* persona);
	void entrenarEstudiante(cPersona* persona);
	void tomar_examen(cPersona* persona);

};
