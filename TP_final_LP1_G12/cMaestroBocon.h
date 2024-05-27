#pragma once
#include "cVikingos.h"
#include <vector>
#include "cMaestro.h"

class cMaestroBocon : public cMaestro
{

private:

	string nombre;
	vector <cVikingos*>listaVikingos_entrenando;

public:
	cMaestroBocon();
	~cMaestroBocon();

	vector <cVikingos*> getlista_VikingosEntrenando();
	void agregarEstudiantesVikingo(cVikingos* v);
	void echarEstudianteVikingo(cVikingos* v);
	void imprimirlistaEstudiantesVikingos() const;
	void entrenarVikingo(cVikingos* V);
	void egresarVikingo(cVikingos* V);
	void tomar_examenteorico_V(cVikingos* V);
};
