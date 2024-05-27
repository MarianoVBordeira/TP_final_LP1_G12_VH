#pragma once
#include <string>
#include <iostream>
#include "cFechas.h"
#include "cDragon.h"
#include <vector>
#include <string.h>
#include <sstream>
#include "cDragonBueno.h"
#include "cDragonMALO.h"

using namespace std;

enum Jresultado {
	noasistio, aprobado, desaprobado, noinscripto
};

class cJinetes : public cPersona
{

	friend void sensarjinetes();

private:
	string JApodo;
	const cFechas* JFechaNacimiento;
	string JCaracteristicas;
	Jresultado Jresultadoteorico;
	vector<cDragon*>listadragones_acargo;
	unsigned int experienciaJ;

public:
	static int cant_jinetes;
	cJinetes(string apodoJ, const cFechas* fechaNacJ, string caracteristicasJ, unsigned experienciaJ);
	~cJinetes();
	Jresultado get_resultadoteorico() const;
	string getCaracteristicas() const;
	string get_JApodo() const;
	unsigned int get_expJ() const;
	const cFechas* get_FNac();
	vector <cDragon*> get_listadragones_acargo() const;
	static int get_cantjinetes();

	void setCaracteristicas(string Jcaracteristicas);
	void set_expJ(unsigned int);
	void set_resultadoteoricoJ(Jresultado R);

	void imprimir_lista_dragonesacargo() const;


	void incorporarDragon(cDragon* dragon); // en todos estos metodos hay dinamyc cast 
	void evaluar_carac_dragon(cDragon* dragon);
	void domar_dragon(cDragon* D);
	void entrenarDragon(cDragon* dragon);



	friend ostream& operator<<(ostream& out, cJinetes& jinete);
	string To_stringJ();

};
