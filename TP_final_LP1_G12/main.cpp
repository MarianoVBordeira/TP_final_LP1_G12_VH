#pragma once
#include <string>
#include <iostream>
#include "cDragonMALO.h"
#include "cEstoico.h"


using namespace std;


void sensarvikingos() {
	cout << "La cantidad de vikingos en la isla actualmente es de: " << cVikingos::get_cantvikingos() << endl;
}

void sensarjinetes() {
	cout << "La cantidad de jinetes en la isla actualmente es de: " << cJinetes::get_cantjinetes() << endl;
}


int main() {

	srand(time(NULL));

	cFormaAtaque* aire = new cFormaAtaque(Aire, 35);
	cFormaAtaque* fuego = new cFormaAtaque(Fuego, 100);
	cFormaAtaque* tierra = new cFormaAtaque(Tierra, 40);
	cFormaAtaque* cuerpoacuerpo = new cFormaAtaque(cuerpoAcuerpo, 50);

	cDragonBueno* dragonbueno1 = new cDragonBueno(grande, negro, 200, aire, 80);
	cDragonBueno* dragonbueno2 = new cDragonBueno(mediano, violeta, 210, tierra, 75);
	cDragonBueno* dragonbueno3 = new cDragonBueno(chico, verde, 200, cuerpoacuerpo, 80);
	cDragonBueno* dragonbueno4 = new cDragonBueno(gigante, azul, 210, fuego, 80);
	cDragonBueno* dragonbueno5 = new cDragonBueno(gigante, rojo, 200, aire, 75);
	cDragonBueno* dragonbueno6 = new cDragonBueno(grande, blanco, 210, fuego, 75); 
	cDragonBueno* dragonbueno7 = new cDragonBueno(mediano, negro, 200, cuerpoacuerpo, 65);
	cDragonBueno* dragonbueno8 = new cDragonBueno(chico, azul, 110, tierra, 75);

	cDragonMALO* dragonmalo1 = new cDragonMALO(violeta, grande, 210, aire, true); // el true/false marca si es susceptible o no, es decir si puede convertirse de dragon malo a bueno. 
	cDragonMALO* dragonmalo2 = new cDragonMALO(azul, mediano, 210, fuego, false);
	cDragonMALO* dragonmalo3 = new cDragonMALO(azul, chico, 210, aire, true);
	cDragonMALO* dragonmalo4 = new cDragonMALO(blanco, mediano, 210, tierra, false);
	cDragonMALO* dragonmalo5 = new cDragonMALO(verde, gigante, 110, fuego, true);
	cDragonMALO* dragonmalo6 = new cDragonMALO(rojo, chico, 210, tierra, false);
	cDragonMALO* dragonmalo7 = new cDragonMALO(rojo, grande, 210, cuerpoacuerpo, true); 
	cDragonMALO* dragonmalo8 = new cDragonMALO(negro, gigante, 210, cuerpoacuerpo, false);

	cFechas* Nac1 = new cFechas(20, 1, 1990);
	cFechas* Nac2 = new cFechas(19, 3, 1991);
	cFechas* Nac3 = new cFechas(12, 4, 1983);

	cFechas* Nac4 = new cFechas(2, 7, 1999);
	cFechas* Nac5 = new cFechas(25, 8, 1995);
	cFechas* Nac6 = new cFechas(8, 9, 2001);
	cFechas* Nac7 = new cFechas(27, 12, 2000);
	cFechas* Nac8 = new cFechas(18, 6, 1994);
	cFechas* Nac9 = new cFechas(7, 10, 1998);
	cFechas* Nac10 = new cFechas(15, 11, 2001);
	cFechas* Nac11 = new cFechas(1, 2, 1995);
	cFechas* Nac12 = new cFechas(19, 8, 1992);


	cVikingos* vikingo1 = new cVikingos("Juan", Nac1, 150, "Norte de la Isla.", 100, 200);    // todo muy machista no hay 1 sola mujer. que machisya mariano
	cVikingos* vikingo2 = new cVikingos("Osvaldo", Nac2, 150, "Centro de la Isla.", 100, 200);
	cVikingos* vikingo3 = new cVikingos("Randal", Nac3, 150, "Costa Oeste.", 100, 200);
	cVikingos* vikingo4 = new cVikingos("Arturo", Nac4, 150, "Lejos en los bosques encantados.", 100, 200);
	cVikingos* vikingo5 = new cVikingos("Simon", Nac5, 150, "Costa Este.", 50, 200);
	cVikingos* vikingo6 = new cVikingos("German", Nac6, 150, "Sur de la Isla.", 100, 200);

	cJinetes* jinete1 = new cJinetes("Felipe", Nac7, 80, "El Veloz", "Buen Manejo y Control de Dragones");
	cJinetes* jinete2 = new cJinetes("Miguel", Nac8, 75, "El Astuto", "Sabiduria plena.");
	cJinetes* jinete3 = new cJinetes("Franco", Nac9, 90, "El haragan", "Siempre cumple, a pesar del poco esfuerzo.");
	cJinetes* jinete4 = new cJinetes("Edison", Nac10, 100, "El Flechas", "Gran Precision con el arco y flecha.");
	cJinetes* jinete5 = new cJinetes("Fernando", Nac11, 85, "El Mapa ", "Gran Conocimiento de la Zona.");
	cJinetes* jinete6 = new cJinetes("David", Nac12, 95, "El Vocero", "Voz fuerte y grave para guiar al grupo.");

	cMaestroBocon* maestrobocon = new cMaestroBocon();
	cMaestroJinetes* maestrojinetes = new cMaestroJinetes();
	cEstoico* estoico = new cEstoico();

	system("pause");
	system("cls");

	// -------------------------------------------------------------------------------------
	// ESTOICO
	// -------------------------------------------------------------------------------------

	////////////////////////////////// AGREGACION DE DRAGONES POR PARTE DE ESTOICO //////////////////////////////////////////////////////////////////////////////////////////

	cout << endl;
	cout << "A continuacion Estoico agregara a su lista los dragones SALVAJES (por ahora) presentes en la isla." << endl;
	cout << endl;

	try {
		estoico->agregardragon(dragonbueno1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		estoico->agregardragon(dragonbueno2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		estoico->agregardragon(dragonbueno3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonbueno4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonbueno5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonbueno6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonbueno7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonbueno8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregardragon(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	estoico->imprimirlistaDragones();

	system("pause");
	system("cls");

	//////////////////////////////// SE MUESTRA EN PANTALLA LA INFORMACION DE LOS DRAGONES SIN DOMAR PARA LUEGO COMPARAR UNA VEZ DOMADOS ///////////////////////////

	cout << endl;
	cout << "A continuacion se mostrara la informacion de cada uno de los dragones (SALVAJES AUN)." << endl;
	cout << endl;

	cout << endl; 
	estoico->dragones_totales_isla();
	cout << endl; 

	cout << dragonbueno1;
	cout << dragonbueno2;
	cout << dragonbueno3;
	cout << dragonbueno4;
	cout << dragonbueno5;
	cout << dragonbueno6;
	cout << dragonbueno7;
	cout << dragonbueno8;

	system("pause");
	system("cls");

	cout << dragonmalo1;
	cout << dragonmalo2;
	cout << dragonmalo3;
	cout << dragonmalo4;
	cout << dragonmalo5;
	cout << dragonmalo6;
	cout << dragonmalo7;
	cout << dragonmalo8;


	system("pause");
	system("cls");



	//////////////////////////////// SE MUESTRA EN PANTALLA LA INFORMACION DE LOS JINETES Y VIKINGOS ///////////////////////////

	cout << endl;
	cout << "A continuacion se mostrara la informacion de cada uno de los jinetes." << endl;
	cout << endl;

	cout << jinete1;
	cout << jinete2;
	cout << jinete3;
	cout << jinete4;
	cout << jinete5;
	cout << jinete6;

	system("pause");
	system("cls");

	cout << endl;
	cout << "A continuacion se mostrara la informacion de cada uno de los vikingos." << endl;
	cout << endl;

	cout << vikingo1;
	cout << vikingo2;
	cout << vikingo3;
	cout << vikingo4;
	cout << vikingo5;
	cout << vikingo6;

	system("pause");
	system("cls");




	/////////////////////////////////// AGREGACION DE JINETES POR PARTE DE ESTOICO ///////////////////////////////////////////////////////////////////////////////////////////////////

	try {
		estoico->agregarjinete(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete1); // ACA SALTA LA EXCEPCION CORRECTAMENTE, el jinete FELIPE ya se encuentra en la lista.
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarjinete(jinete6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	estoico->imprimirlistaJinetes();


	///////////////////////////AGREGAR VIKINGOS-ESTOICO
	try {
		estoico->agregarVikingo(vikingo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarVikingo(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarVikingo(vikingo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarVikingo(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarVikingo(vikingo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->agregarVikingo(vikingo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	estoico->imprimirlistaVikingos();

	cout << endl;
	sensarjinetes();
	cout << endl;
	sensarvikingos();
	cout << endl;

	system("pause");
	system("cls");


	// -------------------------------------------------------------------------------------
	//  AGREGACION A LAS LISTAS DE MAESTROS (SE INSCRIBEN LOS JINETES Y VIKINGOS EN LAS ACADEMIAS)
	//-------------------------------------------------------------------------------------

	//--------------------------------------------------------------------------------------
	// MAESTRO JINETES : AGREGA JINETES
	//--------------------------------------------------------------------------------------]

	try {
		maestrojinetes->agregarEstudiante(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->agregarEstudiante(jinete2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->agregarEstudiante(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->agregarEstudiante(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->agregarEstudiante(jinete5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->agregarEstudiante(jinete6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	maestrojinetes->imprimirlistaEstudiantes();

	system("pause");
	system("cls");

	//--------------------------------------------------------------------------------------
	// MAESTRO BOCON: AGREGA VIKINGOS 
	//--------------------------------------------------------------------------------------]

	try {
		maestrobocon->agregarEstudiante(vikingo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->agregarEstudiante(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->agregarEstudiante(vikingo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->agregarEstudiante(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->agregarEstudiante(vikingo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->agregarEstudiante(vikingo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	maestrobocon->imprimirlistaEstudiantes();

	system("pause");
	system("cls");


	//////////////////////////////////////////////// TOMA DE EXAMENES Y ENTRENAMIENTO DE LOS VIKINGOS/JINETES EN LA ACADEMIA ////////////////////////////////////////////////////////////////

	// TANTO VIKINGOS COMO JINETES COMIENZAN CON SU RESULTADO_ENTRENAMIENTO EN noinscripto.PARA PODER ENTRENAR TANTO VIKINGOS / JINETES DEBEN PRIMERO "estar inscriptos" EN LA ACADEMIA.
	// una vez agregados a las listas, rendiran su examen teOrico que les seteara su resultado segun un random. SOLO PODRAN ENTRENAR FISICAMENTE QUIENES (por supuesto se encuentren en la lista de estudiantes) y se hayan desempeñado de manera correcta en el examen teorico previo.
	// de igual manera si el resultado es noasistio o desaprobado podran volver a rendir el examen. EL MAESTRO LES TOMA NUEVAMENTE EL EXAMEN Y OTRA VE SE RECURRE AL RANDOM.
	// NO SE CAMBIA LA NOTA CON UN SETTER, NO HAY SOBORNO.
	// SOLO GANARAN PUNTOS DE EXPERIENCIA AQUELLOS VIKINGOS/JINETES QUE ENTRENEN FISICAMENTE, posterior al examen teorico.

	/////////////////// toma de examenes a jinetes


	cout << "A continuacion se tomaron examenes teoricos a los estudiantes, previo al entrenamiento  fisico. " << endl;
	cout << "ES EXCLUYENTE LA APROBACION." << endl;
	cout << endl;

	cout << "Resultados de los jinetes: " << endl;
	cout << endl;

	try {
		maestrojinetes->tomar_examen(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->tomar_examen(jinete2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->tomar_examen(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->tomar_examen(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->tomar_examen(jinete5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->tomar_examen(jinete6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	///////////////////////////////////// toma de examenes a vikingos

	cout << endl;
	cout << "Resultados de los vikingos: " << endl;
	cout << endl;


	try {
		maestrobocon->tomar_examen(vikingo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->tomar_examen(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->tomar_examen(vikingo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->tomar_examen(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->tomar_examen(vikingo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->tomar_examen(vikingo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	system("pause");
	system("cls");

	///////////////////////////////////////////// ENTRENAMIENTO DE LOS JINETES/VIKINGOS ////////////////////////////////////////////////////////////////

	cout << "A continuacion se realizara el entrenamiento fisico de los vikingos y jinetes, posterior al examen." << endl;
	cout << endl;

	/////////////////////// entrenamiento de jinetes 

	cout << "JINETES: " << endl;
	cout << endl;

	try {
		maestrojinetes->entrenarEstudiante(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->entrenarEstudiante(jinete2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->entrenarEstudiante(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->entrenarEstudiante(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->entrenarEstudiante(jinete5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->entrenarEstudiante(jinete6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	//////////////////////////// entrenamiento de vikingos

	cout << endl;
	cout << "VIKINGOS: " << endl;
	cout << endl;

	try {
		maestrobocon->entrenarEstudiante(vikingo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->entrenarEstudiante(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->entrenarEstudiante(vikingo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->entrenarEstudiante(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->entrenarEstudiante(vikingo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->entrenarEstudiante(vikingo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	/////// egresados?
	cout << endl;
	cout << "Posibilidad de Egresarse de la Academia...? " << endl;
	cout << endl;

	try {
		maestrojinetes->egresarEstudiante(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->egresarEstudiante(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->egresarEstudiante(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->egresarEstudiante(vikingo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	system("pause");
	system("cls");

	///////////////// prueba de la funcion echar de maestros y el operador sobrecargado -

	cout << endl;
	cout << "A continuacion se echaran a ciertos jinetes/vikingos por mal comportamiento." << endl;
	cout << endl;

	try {
		maestrojinetes->echarEstudiante(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrojinetes->echarEstudiante(jinete5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->echarEstudiante(vikingo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		maestrobocon->echarEstudiante(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	system("pause");
	system("cls");

	cout << endl;
	cout << "A continuacion se imprimiran las listas de los maestros tras la expulsion de ciertos estudiantes." << endl;
	cout << endl;

	maestrojinetes->imprimirlistaEstudiantes();
	maestrobocon->imprimirlistaEstudiantes();

	system("pause");
	system("cls");

	//--------------------------------------------------------------------------------------
	// JINETES CON DRAGONES
	//--------------------------------------------------------------------------------------


	////////////////////// interacciones de jinetes con dragones buenos, para su posterior DOMA

	cout << endl;
	cout << "A continuacion los jinetes interactuaran con los dragones BUENOS buscando domarlos." << endl;
	cout << endl;

	try {
		jinete1->interaccionDragonJinete(dragonbueno1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete2->interaccionDragonJinete(dragonbueno2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete3->interaccionDragonJinete(dragonbueno3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->interaccionDragonJinete(dragonbueno4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete5->interaccionDragonJinete(dragonbueno5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete6->interaccionDragonJinete(dragonbueno6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete2->interaccionDragonJinete(dragonbueno7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->interaccionDragonJinete(dragonbueno8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << endl;
	cout << "A continuacion se mostrara la informacion de cada uno de los dragones BUENOS tras ser domados." << endl;
	cout << endl;

	cout << dragonbueno1;
	cout << dragonbueno2;
	cout << dragonbueno3;
	cout << dragonbueno4;
	cout << dragonbueno5;
	cout << dragonbueno6;
	cout << dragonbueno7;
	cout << dragonbueno8;


	system("pause");
	system("cls");

	cout << endl;
	cout << "A continuacion los jinetes entrenaran a sus dragones." << endl;
	cout << endl;

	try {
		jinete2->entrenarDragon(dragonbueno7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->entrenarDragon(dragonbueno8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete1->entrenarDragon(dragonbueno1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete2->entrenarDragon(dragonbueno2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete3->entrenarDragon(dragonbueno3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->entrenarDragon(dragonbueno4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete5->entrenarDragon(dragonbueno5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete6->entrenarDragon(dragonbueno6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	system("pause");
	system("cls");

	cout << endl;
	cout << "A continuacion Estoico compartira informacion acerca de los duenios de los dragones domados." << endl;
	cout << endl;

	estoico->averiguar_duenios_dragones();

	system("pause");
	system("cls");

	/////////////////////// interacciones de jinetes con dragones MALOS, para su posible doma. 

	/*
	
	cout << endl;
	cout << "A continuacion los jinetes interactuaran con los dragones MALOS buscando la posibilidad de domarlos." << endl;
	cout << endl;

	try {
		jinete1->interaccionDragonJinete(dragonmalo1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete2->interaccionDragonJinete(dragonmalo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete3->interaccionDragonJinete(dragonmalo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->interaccionDragonJinete(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete5->interaccionDragonJinete(dragonmalo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete6->interaccionDragonJinete(dragonmalo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete2->interaccionDragonJinete(dragonmalo7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		jinete4->interaccionDragonJinete(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << endl;
	cout << "A continuacion Estoico compartira informacion acerca de los duenios de los dragones domados. INCLUYENDO MALOS" << endl;
	cout << endl;

	estoico->averiguar_duenios_dragones();

	system("pause");
	system("cls");

	*/

	// -------------------------------------------------------------------------------------
	//PELEAS DRAGON-DRAGON
	// -------------------------------------------------------------------------------------

	cout << endl;
	cout << "A continuacion, ciertos dragones atacaran  a otros: " << endl;
	cout << endl;

	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Primer Enfrentamiento:" << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << dragonbueno1;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonbueno2;
	cout << endl;

	try {
		dragonbueno1->AtacarDragonMalo(dragonbueno2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Segundo Enfrentamiento: " << endl;
	cout << endl;

	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << dragonbueno3;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonmalo3;
	cout << endl;
	try {
		dragonbueno3->AtacarDragonMalo(dragonmalo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Tercer Enfrentamiento: " << endl;
	cout << endl;

	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << dragonbueno2;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonmalo4;
	cout << endl;
	try {
		dragonbueno2->AtacarDragonMalo(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Cuarto Enfrentamiento: " << endl;
	cout << endl;

	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << dragonbueno5;
	cout << endl;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonmalo8;
	cout << endl;
	try {
		dragonbueno5->AtacarDragonMalo(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Quinto Enfrentamiento: " << endl;
	cout << endl;

	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << dragonbueno8;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonmalo5;
	cout << endl;
	try {
		dragonbueno8->AtacarDragonMalo(dragonmalo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	
	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Sexto Enfrentamiento: " << endl;
	cout << endl;

	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << dragonbueno6;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonmalo7;
	cout << endl;
	try {
		dragonbueno6->AtacarDragonMalo(dragonmalo7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	system("pause");
	system("cls");

	cout << endl;
	cout << "Actualizacion de los dragones luego de combate: " << endl;
	cout << endl;


	estoico->dragones_totales_isla();

	cout << endl;
	jinete1->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete2->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete3->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete4->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete5->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete6->imprimir_lista_dragonesacargo();
	cout << endl;

	system("pause");
	system("cls");

	// -------------------------------------------------------------------------------------
	//PELEAS VIKINGO-DRAGON 
	// -------------------------------------------------------------------------------------

	cout << endl;
	cout << "A continuacion, pelearan vikingos frente a dragones: " << endl;
	cout << endl;


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Primer Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << vikingo1;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << dragonbueno1;
	cout << endl;
	try {
		vikingo1->atacarDragones(dragonbueno1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Segundo Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << vikingo2;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << endl;
	cout << dragonbueno5;
	cout << endl;
	try {
		vikingo2->atacarDragones(dragonbueno5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Tercer Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << vikingo3;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << endl;
	cout << dragonbueno3;
	cout << endl;
	try {
		vikingo3->atacarDragones(dragonbueno3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Cuarto Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << vikingo4;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << endl;
	cout << dragonmalo4;
	cout << endl;
	try {
		vikingo4->atacarDragones(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Quinto Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << vikingo5;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << endl;
	cout << dragonmalo6;
	cout << endl;
	try {
		vikingo5->atacarDragones(dragonmalo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	cout << "///////////////////////////////////////////////////////////////////////////////////////////////////" << endl;
	cout << endl;
	cout << "Sexto Enfrentamiento: " << endl;
	cout << endl;
	cout << endl;
	cout << "informacion del atacante: " << endl;
	cout << endl;
	cout << vikingo6;
	cout << endl;
	cout << "informacion del dragon al que quiere atacar:" << endl;
	cout << endl;
	cout << dragonmalo8;
	cout << endl;
	try {
		vikingo6->atacarDragones(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	system("pause");
	system("cls");

	cout << endl;
	cout << "actualizacion de los dragones y vikingos luego de combate: " << endl;
	cout << endl;

	sensarvikingos();
	cout << endl;
	estoico->imprimirlistaVikingos();
	cout << endl;
	estoico->dragones_totales_isla();
	cout << endl;
	estoico->imprimirlistaDragones();
	cout << endl;
	
	cout << endl;
	jinete1->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete2->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete3->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete4->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete5->imprimir_lista_dragonesacargo();
	cout << endl;
	jinete6->imprimir_lista_dragonesacargo();
	cout << endl;

	system("pause");
	system("cls");

	// -------------------------------------------------------------------------------------

	//pruebo eliminar de las listas ESTOICO

	cout << endl;
	cout << "ESTOICO decidio echar a ciertas personas de la isla..." << endl;
	cout << endl;

	cout << "Diferentes sensos previos al enojo de estoico..." << endl; 
	sensarjinetes();
	sensarvikingos();
	estoico->dragones_totales_isla();
	cout << endl;
	estoico->eliminardragon(dragonbueno1);
	estoico->eliminardragon(dragonbueno4);
	estoico->eliminardragon(dragonmalo3);
	estoico->eliminardragon(dragonmalo6);
	estoico->echarJinete(jinete3);
	estoico->echarJinete(jinete6);
	estoico->echarVikingo(vikingo4);
	estoico->echarVikingo(vikingo2);

	cout << endl;
	cout << "Diferentes sensos posteriores al enojo de estoico..." << endl;
	cout << endl;
	sensarjinetes();
	sensarvikingos();
	estoico->dragones_totales_isla();

	system("pause");
	system("cls");

	cout << endl;
	cout << "Listas actualizadas tras el exilio de ciertos dragones y personas: " << endl;
	cout << endl;
	estoico->imprimirlistaDragones();
	estoico->imprimirlistaJinetes();
	estoico->imprimirlistaVikingos();
	
	system("pause");
	system("cls");
}
/*
	// -------------------------------------------------------------------------------------
	cout << endl;
	cout << "Estoico analizara la edad de los jinetes y vikingos para ver quien ya esta muerto: " << endl;
	cout << endl;

	//jinetes
	try {
		estoico->personaMuerta(jinete1);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(jinete2);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(jinete4);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(jinete5);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}


	//vikingo
	try {
		estoico->personaMuerta(vikingo1);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(vikingo3);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(vikingo5);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		estoico->personaMuerta(vikingo6);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	cout << "los jinetes aun vivos son: " << endl;
	cout << endl;
	estoico->imprimirlistaVikingos();
	cout << endl;

	cout << "los vikingos aun vivos son: " << endl;
	cout << endl;
	estoico->imprimirlistaVikingos();
	cout << endl;

	delete estoico;
	delete maestrojinetes;
	delete maestrobocon;
	delete jinete6;
	delete jinete5;
	delete jinete4;
	delete jinete3;
	delete jinete2;
	delete jinete1;
	delete vikingo6;
	delete vikingo5;
	delete vikingo4;
	delete vikingo3;
	delete vikingo2;
	delete vikingo1;
	delete Nac12;
	delete Nac11;
	delete Nac10;
	delete Nac9;
	delete Nac8;
	delete Nac7;
	delete Nac6;
	delete Nac5;
	delete Nac4;
	delete Nac3;
	delete Nac2;
	delete Nac1;
	delete dragonmalo8;
	delete dragonmalo7;
	delete dragonmalo6;
	delete dragonmalo5;
	delete dragonmalo4;
	delete dragonmalo3;
	delete dragonmalo2;
	delete dragonmalo1;
	delete dragonbueno8;
	delete dragonbueno7;
	delete dragonbueno6;
	delete dragonbueno5;
	delete dragonbueno4;
	delete dragonbueno3;
	delete dragonbueno2;
	delete dragonbueno1;
	delete cuerpoacuerpo;
	delete tierra;
	delete fuego;
	delete aire;
}
/*
	
}
/*

	// -------------------------------------------------------------------------------------
	//PELEAS DRAGON-DRAGON
	// -------------------------------------------------------------------------------------

	try {
		dragonbueno1->AtacarDragonMalo(dragonbueno2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		dragonbueno3->AtacarDragonMalo(dragonmalo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		dragonbueno2->AtacarDragonMalo(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		dragonbueno5->AtacarDragonMalo(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		dragonbueno8->AtacarDragonMalo(dragonmalo5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		dragonbueno6->AtacarDragonMalo(dragonmalo7);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	
	// -------------------------------------------------------------------------------------
	//PELEAS VIKINGO-DRAGON 
	// -------------------------------------------------------------------------------------

	try {
		vikingo1->atacarDragones(dragonbueno1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		vikingo2->atacarDragones(dragonbueno5);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		vikingo3->atacarDragones(dragonbueno3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		vikingo4->atacarDragones(dragonmalo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		vikingo5->atacarDragones(dragonmalo6);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	try {
		vikingo6->atacarDragones(dragonmalo8);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	// -------------------------------------------------------------------------------------

	//pruebo eliminar de las listas ESTOICO
	cout << "dragones eliminados: " << endl; //no se si se puede hacer esto en el main
	estoico->eliminardragon(dragonbueno1);
	cout << dragonbueno1;
	estoico->eliminardragon(dragonbueno4);
	cout << dragonbueno4;
	estoico->eliminardragon(dragonmalo3);
	cout << dragonmalo3;
	estoico->eliminardragon(dragonmalo6);
	cout << dragonmalo6;
	cout << endl;
	estoico->imprimirlistaDragones();

	cout << "jinetes eliminados: " << endl;
	try {
		estoico->personaMuerta(jinete1);
     //	estoico->personaMuerta(jinete2);
     // estoico->personaMuerta(jinete4);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	estoico->echarJinete(jinete3);
	cout << jinete3;
	estoico->echarJinete(jinete6);
	cout << jinete6;
	cout << endl;
	estoico->imprimirlistaJinetes();
	
	
	try {
		estoico->personaMuerta(vikingo1);
      //	estoico->personaMuerta(vikingo6);

	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}
	estoico->echarVikingo(vikingo4);
	cout << vikingo4;
	estoico->echarVikingo(vikingo2);
	cout << vikingo2;
	cout << endl;
	estoico->imprimirlistaVikingos();




	delete estoico;
	delete maestrojinetes;
	delete maestrobocon;
	delete jinete6;
	delete jinete5;
	delete jinete4;
	delete jinete3;
	delete jinete2;
	delete jinete1;
	delete vikingo6;
	delete vikingo5;
	delete vikingo4;
	delete vikingo3;
	delete vikingo2;
	delete vikingo1;
	delete Nac12;
	delete Nac11;
	delete Nac10;
	delete Nac9;
	delete Nac8;
	delete Nac7;
	delete Nac6;
	delete Nac5;
	delete Nac4;
	delete Nac3;
	delete Nac2;
	delete Nac1;
	delete dragonmalo8;
	delete dragonmalo7;
	delete dragonmalo6;
	delete dragonmalo5;
	delete dragonmalo4;
	delete dragonmalo3;
	delete dragonmalo2;
	delete dragonmalo1;
	delete dragonbueno8;
	delete dragonbueno7;
	delete dragonbueno6;
	delete dragonbueno5;
	delete dragonbueno4;
	delete dragonbueno3;
	delete dragonbueno2;
	delete dragonbueno1;
	delete cuerpoacuerpo;
	delete tierra;
	delete fuego;
	delete aire;
}
*/




























/*
try {
	(*estoico) + (jinete1);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}



try {
	estoico->agregarjinete(jinete2);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarjinete(jinete3);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarjinete(jinete4);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarjinete(jinete5);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarjinete(jinete6);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}

try {
	estoico->agregarVikingo(vikingo1);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarVikingo(vikingo2);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarVikingo(vikingo3);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarVikingo(vikingo4);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarVikingo(vikingo5);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
try {
	estoico->agregarVikingo(vikingo6);
}
catch (exception* e) {
	cout << e->what() << endl;
	delete e;
}
*/

/*
	estoico->imprimirlistaDragones();
	getchar();

	estoico->imprimirlistaJinetes();
	getchar();

	estoico->imprimirlistaVikingos();
	getchar();

	// TANTO VIKINGOS COMO JINETES COMIENZAN CON SU RESULTADO_ENTRENAMIENTO EN noinscripto.PARA PODER ENTRENAR TANTO VIKINGOS / JINETES DEBEN PRIMERO "estar inscriptos" EN LA ACADEMIA.
	// una vez agregados a las listas, rendiran su examen teOrico que les seteara su resultado segun un random. SOLO PODRAN ENTRENAR FISICAMENTE QUIENES (por supuesto se encuentren en la lista de estudiantes) y se hayan desempeñado de manera correcta en el examen teorico previo.
	// de igual manera si el resultado es noasistio o desaprobado podran volver a rendir el examen. EL MAESTRO LES TOMA NUEVAMENTE EL EXAMEN Y OTRA VE SE RECURRE AL RANDOM.
	// NO SE CAMBIA LA NOTA CON UN SETTER, NO HAY SOBORNO.
	// SOLO GANARAN PUNTOS DE EXPERIENCIA AQUELLOS VIKINGOS/JINETES QUE ENTRENEN FISICAMENTE, posterior al examen teorico.



	// para VIKINGOS
	maestrobocon->agregarEstudiante(vikingo1);
	maestrobocon->agregarEstudiante(vikingo2);
	maestrobocon->agregarEstudiante(vikingo3);
	maestrobocon->agregarEstudiante(vikingo4);
	maestrobocon->agregarEstudiante(vikingo5);
	maestrobocon->agregarEstudiante(vikingo6);

	maestrobocon->tomar_examen(vikingo1);
	maestrobocon->tomar_examen(vikingo2);
	maestrobocon->tomar_examen(vikingo3);
	maestrobocon->tomar_examen(vikingo4);
	maestrobocon->tomar_examen(vikingo5);
	maestrobocon->tomar_examen(vikingo6);

	maestrobocon->entrenarEstudiante(jinete1);
	maestrobocon->entrenarEstudiante(jinete2);
	maestrobocon->entrenarEstudiante(jinete3);
	//maestrobocon->entrenarEstudiante(jinete4);  si por ahi el random salio que no aprobo o no asistio al examen no podrian entrenar y deberia tirar error. TRYCATCH

	try {
		maestrobocon->entrenarEstudiante(jinete4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	maestrobocon->entrenarEstudiante(jinete5);
	maestrobocon->entrenarEstudiante(jinete6);

	try {
		maestrobocon->agregarEstudiante(jinete1);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->agregarEstudiante(jinete2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrobocon->agregarEstudiante(jinete3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	// estos no los deberia agregar, ya que son jinetes. TRYCATCH


	// para JINETES
	maestrojinetes->agregarEstudiante(jinete4);
	maestrojinetes->agregarEstudiante(jinete5);
	maestrojinetes->agregarEstudiante(jinete6);
	maestrojinetes->agregarEstudiante(jinete1);
	maestrojinetes->agregarEstudiante(jinete2);
	maestrojinetes->agregarEstudiante(jinete3);

	maestrojinetes->tomar_examen(jinete1);
	maestrojinetes->tomar_examen(jinete2);
	maestrojinetes->tomar_examen(jinete3);
	maestrojinetes->tomar_examen(jinete4);
	maestrojinetes->tomar_examen(jinete5);
	maestrojinetes->tomar_examen(jinete6);

	maestrojinetes->entrenarEstudiante(jinete1);
	maestrojinetes->entrenarEstudiante(jinete2);
	maestrojinetes->entrenarEstudiante(jinete3);
	maestrojinetes->entrenarEstudiante(jinete4); // si por ahi el random salio que no aprobo o no asistio al examen no podrian entrenar y deberia tirar error. TRYCATCH
	maestrojinetes->entrenarEstudiante(jinete5);
	maestrojinetes->entrenarEstudiante(jinete6);


	try {
		maestrojinetes->agregarEstudiante(vikingo4);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->agregarEstudiante(vikingo3);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		maestrojinetes->agregarEstudiante(vikingo2);
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	// estos no los deberia agregar, ya que son vikingos. TRYCATCH

	maestrobocon->imprimirlistaEstudiantes();
	getchar();

	maestrojinetes->imprimirlistaEstudiantes();
	getchar();


	maestrojinetes->echarEstudiante(jinete2);
	maestrojinetes->echarEstudiante(jinete5);

	maestrobocon->echarEstudiante(vikingo3);
	maestrobocon->echarEstudiante(vikingo6);

	maestrobocon->imprimirlistaEstudiantes();
	getchar();

	maestrojinetes->imprimirlistaEstudiantes();
	getchar();


	// doma de dragones buenos
	jinete1->domar_dragon(dragonbueno1);
	jinete1->domar_dragon(dragonbueno8);
	jinete1->domar_dragon(dragonbueno4);

	jinete2->domar_dragon(dragonbueno2);
	jinete2->domar_dragon(dragonbueno7);
	jinete2->domar_dragon(dragonbueno5);

	jinete3->domar_dragon(dragonbueno3);
	jinete3->domar_dragon(dragonbueno6);
	jinete3->domar_dragon(dragonbueno1);

	jinete1->entrenarDragon(dragonbueno1);
	jinete1->entrenarDragon(dragonbueno8);
	jinete1->entrenarDragon(dragonbueno4);

	jinete2->entrenarDragon(dragonbueno2);
	jinete2->entrenarDragon(dragonbueno7);
	jinete2->entrenarDragon(dragonbueno5);

	jinete3->entrenarDragon(dragonbueno3);
	jinete3->entrenarDragon(dragonbueno6);
	jinete3->entrenarDragon(dragonbueno1);

	dragonbueno8->AtacarDragonMalo(dragonbueno1);
	dragonbueno7->AtacarDragonMalo(dragonbueno2);
	dragonbueno6->AtacarDragonMalo(dragonbueno3);
	dragonbueno5->AtacarDragonMalo(dragonbueno4);
	dragonbueno4->AtacarDragonMalo(dragonbueno5);
	dragonbueno3->AtacarDragonMalo(dragonbueno6);
	dragonbueno2->AtacarDragonMalo(dragonbueno7);
	dragonbueno1->AtacarDragonMalo(dragonbueno8);


	// doma de dragones malos
	// los dragones malos impares son SUSCEPTIBLES
	try {
		jinete4->entrenarDragon(dragonmalo2); // trycatch
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	 }
	try {
		jinete4->entrenarDragon(dragonmalo6); // trycatch
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	jinete4->entrenarDragon(dragonmalo3);

	jinete5->entrenarDragon(dragonmalo7);

	try {
		jinete5->entrenarDragon(dragonmalo8); // trycatch
	}
	catch(exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		jinete5->entrenarDragon(dragonmalo2); // trycatch
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	try {
		jinete6->entrenarDragon(dragonmalo2); // trycatch
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}

	jinete6->entrenarDragon(dragonmalo1);

	try {
		jinete6->entrenarDragon(dragonmalo8); // trycatch
	}
	catch (exception* e) {
		cout << e->what() << endl;
		delete e;
	}



	// no ataco a los impares, ya que al domarlos se convierte en dragones buenos.
	dragonbueno7->AtacarDragonMalo(dragonbueno2);
	dragonbueno5->AtacarDragonMalo(dragonbueno4);
	dragonbueno3->AtacarDragonMalo(dragonbueno6);
	dragonbueno1->AtacarDragonMalo(dragonbueno8);

	dragonbueno4->AtacarDragonMalo(dragonmalo5);  // atacando dragones que se han convertido en buenos.
	dragonbueno5->AtacarDragonMalo(dragonmalo7);

	vikingo1->atacarDragones(dragonbueno2);
	vikingo2->atacarDragones(dragonbueno4);
	vikingo3->atacarDragones(dragonmalo6);
	vikingo4->atacarDragones(dragonmalo8);


	vikingo5->atacarDragones(dragonbueno1); // atacando dragones que se han convertido en buenos
	vikingo6->atacarDragones(dragonbueno3);

	estoico->echarJinete(jinete3);
	estoico->echarJinete(jinete1);
	estoico->echarVikingo(vikingo4);
	estoico->echarVikingo(vikingo6);


	sensarjinetes();

	sensarvikingos();

	estoico->dragones_totales_isla();

*/