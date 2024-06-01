#pragma once
#include "cVikingos.h"
#include <vector>
#include "cMaestro.h"

class cMaestroBocon : public cMaestro
{

private:

	vector <cVikingos*>listaVikingos_entrenando;

public:
	cMaestroBocon();
	~cMaestroBocon();

	vector <cVikingos*> getlista_VikingosEntrenando();
	void agregarEstudiante(cPersona* persona);
	void echarEstudiante(cPersona* persona);
	void imprimirlistaEstudiantes() const;
	void egresarEstudiante(cPersona* persona);
	void entrenarEstudiante(cPersona* persona);
	void tomar_examen(cPersona* persona);

	// faltarian sobrecargas + y -
	// y << para imprimir la lista
};
