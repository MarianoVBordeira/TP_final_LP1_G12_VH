#pragma once
#include <string>
#include <iostream>
#include "cDragonMALO.h"
#include "cVikingos.h"
#include "cJinetes.h"
#include "cDragonBueno.h"
#include "cEstoico.h"
#include "cMaestroBocon.h"

using namespace std;
/*
tres puntos de daniorecibido= 1 punto de vida. Danio recibido del 0 al 14
total de puntos de vida = 5. Puntos de vida del 0 al 5
puntos habilidad del 1 al 10 (como si fuera una nota)
*/
void sensarvikingos() {
	cout << "La cantidad de vikingos en la isla actualmente es de: " << cVikingos::get_cantvikingos() << endl;
}

void sensarjinetes() {
	cout << "La cantidad de jinetes en la isla actualmente es de: " << cJinetes::get_cantjinetes() << endl;
}



// TANTO VIKINGOS COMO JINETES COMIENZAN CON SU RESULTADO_ENTRENAMIENTO EN noinscripto. PARA PODER ENTRENAR TANTO VIKINGOS/JINETES DEBEN PRIMERO "estar inscriptos" EN LA ACADEMIA.
// una vez agregados a las listas, rendiran su examen teOrico que les seteara su resultado segun un random. SOLO PODRAN ENTRENAR FISICAMENTE QUIENES (por supuesto se encuentren en la lista de estudiantes) y se hayan desempeñado de manera correcta en el examen teorico previo. 
// de igual manera si el resultado es noasistio o desaprobado podran volver a rendir el examen que funcionaria como un set resultado. 
// SOLO GANARAN PUNTOS DE EXPERIENCIA AQUELLOS VIKINGOS/JINETES QUE ENTRENEN FISICAMENTE, posterior al examen teorico. 

int main() {


	cFormaAtaque* aire = new cFormaAtaque(Aire);
	cFormaAtaque* fuego = new cFormaAtaque(Fuego);
	cFormaAtaque* tierra = new cFormaAtaque(Tierra);
	cFormaAtaque* cuerpoacuerpo = new cFormaAtaque(cuerpoAcuerpo);

	cDragonBueno* dragonbueno1 = new cDragonBueno(rojo, mediano, 80, 16, 65, aire);
	cDragonBueno* dragonbueno2 = new cDragonBueno(negro, chico, 56, 20, 40, fuego);
	cDragonMALO* dragonmalo1 = new cDragonMALO(Rojo, Mediano, 65, 50, tierra);
	cDragonMALO* dragonmalo2 = new cDragonMALO(Negro, Chico, 45, 20, cuerpoacuerpo);


	cFechas* Nac2 = new cFechas(29, 3, 991);

	cVikingos* vikingo1 = new cVikingos("Bocon", "entrenador", 55, 1, 5, 77);
	cVikingos* vikingo2 = new cVikingos("Estoico el Vasto", "jefe", 90, 9, 3, 10);
	cVikingos* vikingo3 = new cVikingos("Juan", Nac2, 400, "Norte de la Isla", 30, 100);


	//int di, int ms, int an
	cFechas* Nac1 = new cFechas(20, 1, 990);
	cFechas* Nac2 = new cFechas(29, 3, 991);
	cFechas* Nac3 = new cFechas(15, 4, 983);

	cJinetes* jinete1 = new cJinetes("Juan", Nac1, "debil, comprensivo, persistente", 560);
	cJinetes* jinete2 = new cJinetes("Wally", Nac2, "debil, comprensivo, persistente", 581);
	cJinetes* jinete3 = new cJinetes("Hernan", Nac3, "debil, comprensivo, persistente", 710);

	cMaestroBocon* maestroBocon = new cMaestroBocon();
	cEstoico* estoico = new cEstoico();

	cout << vikingo3;

	sensarjinetes();
	sensarvikingos();
	estoico->dragones_totales_isla();

	dragonbueno1->imprimir_datosdragon(); // dragonbueno1 sin nombre, salvaje no domado. 
	jinete1->domar_dragon(dragonbueno1); // dragonbueno1 sin nombre, domado
	jinete1->evaluar_carac_dragon(dragonbueno1); // se le asigna un nombre a dragonbueno1
	jinete1->incorporarDragon(dragonbueno1);  // se agrega al dragonbueno1 a la lista de jinetes en la que tiene sus dragones a cargo. 
	dragonbueno1->imprimir_datosdragon();
	jinete1->imprimir_lista_dragonesacargo();

	dragonbueno2->imprimir_datosdragon();
	jinete1->domar_dragon(dragonbueno2);
	jinete1->evaluar_carac_dragon(dragonbueno2); // se le asigna un nombre a dragonbueno1
	jinete1->incorporarDragon(dragonbueno2);  // se agrega al dragonbueno1 a la lista de jinetes en la que tiene sus dragones a cargo. 
	dragonbueno2->imprimir_datosdragon();

	maestroBocon->agregarEstudiantesVikingo(vikingo1); // bocon agrega a la lista de la academia a los vikingos.
	maestroBocon->agregarEstudiantesVikingo(vikingo2);
	maestroBocon->agregarEstudiantesVikingo(vikingo3);

	maestroBocon->examen_inicialV(vikingo1); // vikingos rinden su primer examen teorico previo al entrenamiento fisico
	maestroBocon->examen_inicialV(vikingo2);
	maestroBocon->examen_inicialV(vikingo3);

	maestroBocon->entrenarVikingo(vikingo1); // de acuerdo al resultado de su examen teorico previo, podran o no entrenar y ganar puntos de EXP. 
	maestroBocon->entrenarVikingo(vikingo1);
	maestroBocon->entrenarVikingo(vikingo1);

	maestroBocon->imprimirlistaEstudiantesVikingos();
	maestroBocon->echarEstudianteVikingo(vikingo2);
	maestroBocon->imprimirlistaEstudiantesVikingos();


	estoico->agregarjinete(jinete1); // Estoico agrega vikingos y jinetes a sus listas. 
	estoico->agregarjinete(jinete2);
	estoico->agregarjinete(jinete3);
	estoico->imprimirlistaJinetes();
	estoico->echarJinete(jinete2);
	estoico->imprimirlistaJinetes();


	estoico->agregarVikingo(vikingo1);
	estoico->agregarVikingo(vikingo2);
	estoico->agregarVikingo(vikingo3);
	estoico->imprimirlistaVikingos();
	estoico->echarVikingo(vikingo3);
	estoico->imprimirlistaVikingos();

	estoico->averiguar_duenios_dragones(); // Estoico tiene un recuento de los dragones totales que hay en la lista. E imprime su lista de jinetes con los dragones que estos puedan llegar a tener a su cargo.  


	dragonbueno1->AtacarDragonMalo(dragonmalo1);
	dragonbueno2->AtacarDragonMalo(dragonmalo2);
	vikingo1->atacarDragones(dragonbueno1);
	vikingo2->atacarDragones(dragonbueno2);
	cout << vikingo1->get_Vnombre() << " ha matado: " << vikingo1->getVCantAsesinatos() << " dragones." << endl;




	//haria un try catch para contrincante->get_domado()==true (nunca puede estar domado porque es de muerte verde) 
	//y al reves con dragon->get_muerteVerde()==true (un dragon que no sea contrincante no puede ser parte de muerte verde)

	//haria un try catch para verificar que el danio recibido coincida con la vida 

	delete dragonbueno1;
	delete dragonbueno2;
	delete dragonmalo1;
	delete dragonbueno2;
	delete maestroBocon;
	delete estoico;
	delete jinete3;
	delete jinete2;
	delete jinete1;
	delete Nac3;
	delete Nac2;
	delete Nac1;
	delete vikingo3;
	delete vikingo2;
	delete vikingo1;
	delete cuerpoacuerpo;
	delete tierra;
	delete fuego;
	delete aire;
}