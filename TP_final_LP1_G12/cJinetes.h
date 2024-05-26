#pragma once
#include <string>
#include <iostream>
#include "cFechas.h"
#include "cDragonBueno.h"
#include <vector>
#include <string.h>
#include <sstream>

using namespace std;

enum Jresultado {
	noasistio, aprobado, desaprobado, noinscripto
};

class cJinetes
{

	friend void sensarjinetes();

private:
	string JApodo;
	const cFechas* JFechaNacimiento;
	string JCaracteristicas;
	Jresultado Jresultadoteorico;
	vector<cDragonBueno*>listadragones_acargo;
	unsigned int experienciaJ;

public:
	static int cant_jinetes;
	cJinetes(string apodoJ, const cFechas* fechaNacJ, string caracteristicasJ, unsigned experienciaJ);
	~cJinetes();
	Jresultado get_resultadoteorico() const;
	string getCaracteristicas() const;
	void setCaracteristicas(string Jcaracteristicas);
	void incorporarDragon(cDragonBueno* dragon);
	void evaluar_carac_dragon(cDragonBueno* dragon);
	void domar_dragon(cDragonBueno* D);
	string get_JApodo() const;
	unsigned int get_expJ() const;
	void set_expJ(unsigned int);
	void rendir_examen(Jresultado R);
	const cFechas* get_FNac();
	vector <cDragonBueno*> get_listadragones_acargo() const;
	void imprimir_lista_dragonesacargo() const;
	static int get_cantjinetes();

	Jresultado get_resultadoteoricoJ() const;
	void set_resultadoteoricoJ(Jresultado R);

	friend ostream& operator<<(ostream& out, cJinetes& jinete);
	string To_stringJ();

};
