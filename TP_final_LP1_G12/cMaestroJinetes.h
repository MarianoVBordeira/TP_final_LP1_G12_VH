#pragma once
#include "cMaestro.h"
#include "cVikingos.h"

class cMaestroJinetes : public cMaestro
{

private:

	vector <cJinetes*>listaJinetes_entrenando;
public:

	cMaestroJinetes();
	~cMaestroJinetes();
	vector <cJinetes*> getlista_JinetesEntrenando();
	void agregarEstudiante(cPersona* persona);
	void operator+(cPersona* per);

	void echarEstudiante(cPersona* persona);
	void operator-(cJinetes* jinete);
	bool operator==(cJinetes* jinete);
	void imprimirlistaEstudiantes();
	friend ostream& operator<<(ostream& os, cJinetes* jinete);
	

	void egresarEstudiante(cPersona* persona);
	void entrenarEstudiante(cPersona* persona);
	void tomar_examen(cPersona* persona);

	bool verificar_lugar_estudiantes(cPersona* per);
};

