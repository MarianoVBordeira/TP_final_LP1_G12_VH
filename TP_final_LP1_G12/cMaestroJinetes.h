#pragma once
#include "cJinetes.h"
#include "cMaestro.h"
class cMaestroJinetes : public cMaestro
{

private:

	string nombre;
	vector <cJinetes*>listaJinetes_entrenando;
public:

	cMaestroJinetes();
	~cMaestroJinetes();


	vector <cJinetes*> getlista_JinetesEntrenando();
	void agregarEstudianteJinete(cJinetes* v);
	void echarEstudianteJinete(cJinetes* v);
	void imprimirlistaEstudiantesJinetes() const;
	void egresarJinete(cJinetes* J);
	void entrenarJinete(cJinetes* J);
	void tomar_examenteorico_J(cJinetes* J);

};

