#pragma once
#include "cJinetes.h"
#include "cVikingos.h"

class cMaestroBocon
{

private:
	string nombre;
	vector <cJinetes*>listaJinetes_entrenando;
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
	void examen_inicialV(cVikingos* V);

	/*
	vector <cJinetes*> getlista_JinetesEntrenando();
	void agregarEstudianteJinete(cJinetes* v);
	void echarEstudianteJinete(cJinetes* v);
	void imprimirlistaEstudiantesJinetes() const;
	void egresarJinete(cJinetes* J);
	void entrenarJinete(cJinetes* J);
	void examen_inicialJ(cJinetes* J);
	*/ 
	// preguntarle a sol 
	
	
};

// todo lo referido a jinetes en cMaestro esta comentado, ya que nosotros entendemos que Bocon entrena a los vikingos a pelear. Pero puede tambien Bocon ser maestro de los jinetes, de modo que les enseñe por ejemplo, habilidades a la hora de dominar un dragon. O deberia ser otro maestro?.