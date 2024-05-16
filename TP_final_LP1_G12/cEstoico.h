#pragma once
#pragma once
#include <string>
#include <iostream>
#include "cJinetes.h"
#include "cVikingos.h"
#include "cDragonBueno.h"
#include "cDragonMALO.h"

using namespace std;
class cEstoico
{
private:
	string nombre;
	vector <cJinetes*>listajinetes; // lista de jinetes en la isla
	vector <cVikingos*>listavikingos; // lista de vikingos en la isla

public:
	cEstoico();
	~cEstoico();
	vector<cJinetes*> get_listajinetes();
	void agregarjinete(cJinetes*);
	void echarJinete(cJinetes* v);
	void imprimirlistaJinetes() const;

	vector <cVikingos*> get_listavikingos();
	void agregarVikingo(cVikingos*);
	void echarVikingo(cVikingos* v);
	void imprimirlistaVikingos() const;

	void averiguar_duenios_dragones();
	static void dragones_totales_isla();  // me da el total de dragones en la isla sean buenos/malos, domados/nodomados

};

