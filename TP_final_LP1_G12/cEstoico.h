#pragma once
#include <string>
#include <iostream>
#include "cVikingos.h"
#include "cDragonBueno.h"
#include "cMaestroBocon.h"
#include "cDragonBueno.h"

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

	void agregardragon(cDragon* dragon);
	void eliminardragon(cDragon* v);
	void imprimirlistaDragones();

	static void dragones_totales_isla();  // me da el total de dragones en la isla sean buenos/malos, domados/nodomados

	void personaMuerta(cPersona* p);


	vector <cVikingos*> get_listavikingos();
	void agregarVikingo(cVikingos*);
	void echarVikingo(cVikingos* v);
	void imprimirlistaVikingos();

	vector<cJinetes*> get_listajinetes();
	void averiguar_duenios_dragones();
	void agregarjinete(cJinetes* J);
	void echarJinete(cJinetes* v);
	void imprimirlistaJinetes();

	void imprimirdragon(cDragon* D);

	void operator+(cPersona* per); // tanto para vikingo y jinete
	// void operator+(cVikingos* V);
	void operator+(cDragon* dragon);

	void operator-(cPersona* per); // tanto para vikingo y jinete
	//void operator-(cVikingos* V);
	void operator-(cDragon* dragon);

	bool verificar_lugar(cPersona* per);

	bool operator== (cPersona* per); // tanto para vikingo y jinete
	// bool operator== (cVikingos* vikingo);
	bool operator== (cDragon* dragon);
};
