#pragma once
#include <string>
#include <iostream>
#include "cFormaAtaque.h"
#include "cVikingos.h"
#include "cDragonMALO.h"

using namespace std;

enum TamanioDragon {
	chico, mediano, grande, gigante
};
enum ColorDragon {
	verde, azul, violeta, rojo, negro, blanco
};

class cDragonBueno
{
private:

	string Dnombre;
	ColorDragon Dcolor;
	TamanioDragon Dtamanio;
	bool Domado;
	bool dragonMuerteVerde;
	unsigned int Dpuntosvida;
	unsigned int Dpuntoshabilidad;
	unsigned int Ddanio_recibido;
	unsigned int Ddanio_por_ataque;
	cFormaAtaque* ataque;
	// cDragones* contrincante;

public:
	static int cantidad_dragones_buenos; // cantidad de dragones buenos que hay en la isla, domados o no. 
	cDragonBueno(ColorDragon color, TamanioDragon tamanio, unsigned int vida, unsigned int puntoshabilidad, unsigned int danioporataque, cFormaAtaque* A);
	~cDragonBueno();
	bool get_domado() const;
	bool get_dragonMuerteVerde() const;
	unsigned int get_Ddanio_recibido() const;
	unsigned int get_Dpuntosvida() const;
	string get_Dnombre() const;
	unsigned int get_Ddanio_porataque() const;
	TamanioDragon get_tamanio() const;
	ColorDragon get_colorD() const;
	void set_colorD(ColorDragon C);
	unsigned int get_Dpuntoshabilidad() const;
	void Alta_Nombre(string N); // metodo alta nombre; 
	void set_tamanio(TamanioDragon T);
	void set_domado(bool domado);
	void set_Dpuntosvida(unsigned int vida);
	void set_Dpuntoshabilidad(unsigned int habilidad);
	void set_Ddanio_recibido(unsigned int daniorecibido);
	void set_Ddanio_porataque(unsigned int danioataque);
	void entrenarDragon();
	void retirarseDragon();
	void bajadragon();
	void imprimir_datosdragon() const;
	//void detectarTipoDragon(cDragones* contrincante, cFormaAtaque* tipoAtaque);
	cFormaAtaque* get_ataque() const;
	void elegirFormaAtaque();
	void AtacarDragonMalo(cDragonMALO* M);
	static int get_cantDB();


	//void calcular_edadDragon();
	// void DragonAtaca(cFormaAtaque* formaAtaque);
	// void defenderseDeLosVikingos(cFormaAtaque* formaAtaque);
};

