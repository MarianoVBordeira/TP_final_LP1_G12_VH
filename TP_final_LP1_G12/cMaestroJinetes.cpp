#include "cMaestroJinetes.h"



vector <cJinetes*> cMaestroJinetes::getlista_JinetesEntrenando()
{
	return this->listaJinetes_entrenando;
}

void cMaestroJinetes::agregarEstudianteJinete(cJinetes* J)
{
	this->listaJinetes_entrenando.push_back(J);
}

void cMaestroJinetes::echarEstudianteJinete(cJinetes* J)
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

void cMaestroJinetes::imprimirlistaEstudiantesJinetes() const
{
	int i = 0;
	while (i < listaJinetes_entrenando.size())
		cout << listaJinetes_entrenando[i]->get_JApodo() << endl;


}

void cMaestroJinetes::egresarJinete(cJinetes* J)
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


void cMaestroJinetes::entrenarJinete(cJinetes* J)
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

void cMaestroJinetes::tomar_examenteorico_J(cJinetes* J)
{
	{
		srand(time(NULL));
		unsigned int random = rand() % (3); // 0 , 1 , 2
		int i = 0;
		while (i < listaJinetes_entrenando.size())
			if (listaJinetes_entrenando[i]->get_JApodo() == J->get_JApodo()) {
				if (random == 0) {
					J->set_resultadoteoricoJ(noasistio);
				}
				else if (random == 1) {
					J->set_resultadoteoricoJ(aprobado);
				}
				else if (random == 2) {
					J->set_resultadoteoricoJ(desaprobado);
				}
				break;
				i++;
			}
		if (listaJinetes_entrenando.size() == i)
			std::cout << "Este Jinete no puede rendir el examen teorico, no se encuentra en la lista de los jinetes que estudian en la academia. Inscribalo a la lista! " << endl;
	}
}


cMaestroJinetes::cMaestroJinetes()
{
	this->nombre = "Eugenio, el maestro de los jinetes";
}

cMaestroJinetes::~cMaestroJinetes()
{
}
