#pragma once
#include <string>
#include <iostream>
#include <vector>
#include <string.h>
#include <sstream>
#include "cPersona.h"
#include "cDragonBueno.h"
#include "cDragonMALO.h"

using namespace std;


class cJinetes : public cPersona
{

	friend void sensarjinetes();

private:
	string JApodo;
	string JCaracteristicas;
	vector<cDragon*>listadragones_acargo;

public:
	static int cant_jinetes;
	cJinetes(string nomJ,  cFechas* fechaNacJ, unsigned int expJ, string apodoJ, string caracteristicasJ);
	~cJinetes();
	
	string getCaracteristicas() const;
	string get_JApodo() const;
	
	vector <cDragon*> get_listadragones_acargo() const;
	static int get_cantjinetes();

	void setCaracteristicas(string Jcaracteristicas);

	void imprimir_lista_dragonesacargo();

	void interaccionDragonJinete(cDragon* dragon);
	void incorporarDragon(cDragonBueno* dragon); // en todos estos metodos hay dinamyc cast 
	void evaluar_carac_dragon(cDragonBueno* dragon);
	void domar_dragonBueno(cDragonBueno* D);
	void domar_dragonMalo(cDragonMALO* D);
	void entrenarDragon(cDragon* dragon);
	void bajaJinete();

	void retirarse();
	friend ostream& operator<<(ostream& out, cJinetes* jinete);
	string To_string();

	void operator+(cDragonBueno* dragon); // no le hago dynamic  cast ya que esta la llamamos dentro de una funcion donde ya verificamos eso. 
	void operator-(cDragonBueno* dragon);

	void eliminar_dragon(cDragonBueno* dragon); // no le hago dynamic  cast ya que esta la llamamos dentro de una funcion donde ya verificamos eso. 
	// esta funcion eliminaria al dragon unicamente en caso de que este ESTE MUERTO. 
	void muertepersona();
};
