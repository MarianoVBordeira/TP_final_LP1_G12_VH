#include "cMaestroBocon.h"


vector <cVikingos*> cMaestroBocon::getlista_VikingosEntrenando()
{
	return this->listaVikingos_entrenando;
}

cMaestroBocon::cMaestroBocon()
{
	this->nombre = "Maestro Bocon";
}

cMaestroBocon::~cMaestroBocon()
{
}

void cMaestroBocon::tomar_examenteorico_V(cVikingos* V)
{
	srand(time(NULL));
	unsigned int random = rand() % (3); // 0 , 1 , 2
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		if (listaVikingos_entrenando[i]->get_Vnombre() == V->get_Vnombre()) {
			if (random == 0) {
				V->set_resultadoteoricoV(NOASISTIO);
			}
			else if (random == 1) {
				V->set_resultadoteoricoV(APROBADO);
			}
			else if (random == 2) {
				V->set_resultadoteoricoV(DESAPROBADO);
			}
			break;
			i++;
		}
	if (listaVikingos_entrenando.size() == i)
		std::cout << "Este Vikingo no puede rendir el examen teorico, no se encuentra en la lista de los vikingos que estudian en la academia. Inscribalo a la lista! " << endl;
}



void cMaestroBocon::agregarEstudiantesVikingo(cVikingos* v)
{
	this->listaVikingos_entrenando.push_back(v);
}

void cMaestroBocon::echarEstudianteVikingo(cVikingos* v)
{
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		if (listaVikingos_entrenando[i]->get_Vnombre() == v->get_Vnombre()) {
			listaVikingos_entrenando.erase(listaVikingos_entrenando.begin() + i);
			break;
			i++;
		}
	if (listaVikingos_entrenando.size() == i)
		std::cout << "No se encontro al vikingo que quiere echar de la academia." << endl;
}

void cMaestroBocon::imprimirlistaEstudiantesVikingos() const
{
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		cout << listaVikingos_entrenando[i]->get_Vnombre() << endl;

}

void cMaestroBocon::entrenarVikingo(cVikingos* V)
{
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		if (listaVikingos_entrenando[i]->get_Vnombre() == V->get_Vnombre()) {
			if (V->get_resultadoteoricoV() == APROBADO) {
				V->set_expV(V->get_expV() + 50);
				cout << V->get_Vnombre() << " ha ganado 50 puntos de experiencia!" << endl;
			}
			if (V->get_resultadoteoricoV() == NOASISTIO || V->get_resultadoteoricoV() == DESAPROBADO) {
				cout << "El vikingo: " << V->get_Vnombre() << " no se ha desempeñado bien en el examen previo. No entrenara combate. Pidale al maestro que le tome un examen nuevamente." << endl;
			}
			break;
			i++;
		}
	if (listaVikingos_entrenando.size() == i)
		std::cout << "Este Vikingo no puede entrenar, no se encuentra en la lista de los vikingos que entrenan. Inscribalo a la lista!" << endl;
}



void cMaestroBocon::egresarVikingo(cVikingos* V)
{
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		if (listaVikingos_entrenando[i]->get_Vnombre() == V->get_Vnombre() && listaVikingos_entrenando[i]->get_expV() >= 1000) {
			listaVikingos_entrenando.erase(listaVikingos_entrenando.begin() + i);
			cout << V->get_Vnombre() << " se ha egresado de la Academia!!" << endl;
			break;
			i++;
		}
	if (listaVikingos_entrenando[i]->get_Vnombre() == V->get_Vnombre() && listaVikingos_entrenando[i]->get_expV() <= 1000) {
		cout << "Se encontro al alumno. Aun le faltan: " << (1000 - V->get_expV()) << " puntos de experiencia para egresarse." << endl;
		i++;
	}
	if (listaVikingos_entrenando.size() == i)
		std::cout << "No se encontro al vikingo que estaba buscando! " << endl;
}
