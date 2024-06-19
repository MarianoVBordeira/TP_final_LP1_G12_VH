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

	void agregardragon(cDragon* dragon);
	void eliminardragon(cDragon* v);
	void imprimirlistaDragones() const;

	static void dragones_totales_isla();  // me da el total de dragones en la isla sean buenos/malos, domados/nodomados

	void personaMuerta(cPersona* p);

	

	vector <cVikingos*> get_listavikingos();
	void agregarVikingo(cVikingos*);
	void echarVikingo(cVikingos* v);
	void imprimirlistaVikingos() const;

	vector<cJinetes*> get_listajinetes();
	void averiguar_duenios_dragones();
	void agregarjinete(cJinetes*);
	void echarJinete(cJinetes* v);
	void imprimirlistaJinetes() const;

	
	void operator+(cPersona* per); // tanto para vikingo y jinete
	// void operator+(cVikingos* V);
	void operator+(cDragon* dragon);

	void operator-(cPersona* per); // tanto para vikingo y jinete
	//void operator-(cVikingos* V);
	void operator-(cDragon* dragon);



	bool operator== (cPersona* per); // tanto para vikingo y jinete
	// bool operator== (cVikingos* vikingo);
	bool operator== (cDragon* dragon);
};

