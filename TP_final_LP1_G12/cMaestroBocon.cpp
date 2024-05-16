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

vector <cJinetes*> cMaestroBocon::getlista_JinetesEntrenando()
{
	return this->listaJinetes_entrenando;
}

void cMaestroBocon::agregarEstudianteJinete(cJinetes* J)
{
	this->listaJinetes_entrenando.push_back(J);
}

void cMaestroBocon::echarEstudianteJinete(cJinetes* J)
{
	int i = 0;
	while (i < listaJinetes_entrenando.size())
		if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo()) {
			listaJinetes_entrenando.erase(listaJinetes_entrenando.begin() + i);
			break;
			i++;
		}
	if (listaJinetes_entrenando.size() == i)
		std::cout << "No se encontro al vikingo que quiere echar de la academia." << endl;

}

void cMaestroBocon::imprimirlistaEstudiantesJinetes() const
{
	int i = 0;
	while (i < listaJinetes_entrenando.size())
		cout << listaJinetes_entrenando[i]->get_JApodo() << endl;


}

void cMaestroBocon::egresarJinete(cJinetes* J)
{
	int i = 0;
	while (i < listaJinetes_entrenando.size())
		if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo() && listaJinetes_entrenando[i]->get_expJ() >= 1000) {
			listaJinetes_entrenando.erase(listaJinetes_entrenando.begin() + i);
			cout << J->get_JApodo() << " se ha egresado de la Academia!!" << endl;
			break;
			i++;
		}
	if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo() && listaJinetes_entrenando[i]->get_expJ() <= 1000) {
		cout << "Se encontro al alumno. Aun le faltan: " << (1000 - J->get_expJ()) << " puntos de experiencia para egresarse." << endl;
		i++;
	}
	if (listaJinetes_entrenando.size() == i)
		std::cout << "No se encontro al jinete que estaba buscando! " << endl;
}


void cMaestroBocon::entrenarJinete(cJinetes* J)
{
	int i = 0;
	while (i < listaJinetes_entrenando.size())
		if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo()) {
			if (J->get_resultadoteorico() == aprobado) {
				J->set_expJ(J->get_expJ() + 50);
				cout << J->get_JApodo() << " ha ganado 50 puntos de experiencia!" << endl;
			}
			if (J->get_resultadoteorico() == noasistio || J->get_resultadoteorico() == desaprobado) {
				cout << "El vikingo: " << J->get_JApodo() << " no se ha desempeñado bien en el examen previo. No entrenara combate." << endl;
			}
			break;
			i++;
		}
	if (listaJinetes_entrenando.size() == i)
		std::cout << "Este Jinete no puede entrenar, no se encuentra en la lista de los jinetes que entrenan. Inscribalo a la lista! " << endl;
}

void cMaestroBocon::examen_inicialV(cVikingos* V)
{
	srand(time(NULL));
	unsigned int random = rand() % (3); // 0 , 1 , 2
	int i = 0;
	while (i < listaVikingos_entrenando.size())
		if (listaVikingos_entrenando[i]->get_Vnombre() == V->get_Vnombre()) {
			if (random == 0) {
				V->Vrendir_examen(NOASISTIO);
			}
			else if (random == 1) {
				V->Vrendir_examen(APROBADO);
			}
			else if (random == 2) {
				V->Vrendir_examen(DESAPROBADO);
			}
			break;
			i++;
		}
	if (listaJinetes_entrenando.size() == i)
		std::cout << "Este Vikingo no puede rendir el examen teorico, no se encuentra en la lista de los vikingos que estudian en la academia. Inscribalo a la lista! " << endl;
}

void cMaestroBocon::examen_inicialJ(cJinetes* J)
{
	{
		srand(time(NULL));
		unsigned int random = rand() % (3); // 0 , 1 , 2
		int i = 0;
		while (i < listaJinetes_entrenando.size())
			if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo()) {
				if (random == 0) {
					J->rendir_examen(noasistio);
				}
				else if (random == 1) {
					J->rendir_examen(aprobado);
				}
				else if (random == 2) {
					J->rendir_examen(desaprobado);
				}
				break;
				i++;
			}
		if (listaJinetes_entrenando.size() == i)
			std::cout << "Este Jinete no puede rendir el examen teorico, no se encuentra en la lista de los jinetes que estudian en la academia. Inscribalo a la lista! " << endl;
	}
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
				cout << "El vikingo: " << V->get_Vnombre() << " no se ha desempeñado bien en el examen previo. No entrenara combate." << endl;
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
