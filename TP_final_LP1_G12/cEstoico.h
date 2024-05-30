#pragma once
#pragma once
#include <string>
#include <iostream>
#include "cJinetes.h"
#include "cVikingos.h"
#include "cDragon.h"


using namespace std;
class cEstoico
{
private:
	string nombre; 
	vector <cJinetes*>listajinetes; // lista de jinetes en la isla
	vector <cVikingos*>listavikingos; // lista de vikingos en la isla
	vector <cDragon*> listadragones; // indistinto si son buenos o malos, lista de dragones GENERAL. 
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
	void operator+(cJinetes* J);
	void operator-(cJinetes* J);
	bool operator== (cJinetes* jinete);

	void agregardragon(cDragon* dragon);
};

