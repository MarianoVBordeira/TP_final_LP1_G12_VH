#pragma once
#include <string>
#include <iostream>
#include <vector>
#include <string.h>
#include <sstream>
#include "cPersona.h"


class cMaestro
{
protected:
	string nombreMaestro;
public:
	cMaestro(string nombreM);
	virtual ~cMaestro();
	

	virtual bool verificar_lugar_estudiantes(cPersona* per) = 0;

	//todos virtual porque en las clases hijas cambia la lista con la que voy a efectuar las funciones

	virtual void agregarEstudiante(cPersona* persona) = 0;
	virtual void echarEstudiante(cPersona* persona) = 0;
	virtual void egresarEstudiante(cPersona* persona) = 0;
	virtual void entrenarEstudiante(cPersona* persona) = 0;
	virtual void tomar_examen(cPersona* persona) = 0;
	virtual void imprimirlistaEstudiantes() = 0;

	virtual void operator+(cPersona* per) = 0;
	virtual bool operator==(cPersona* per) = 0;

};

