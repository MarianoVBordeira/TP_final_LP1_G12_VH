#include "cMaestroJinetes.h"
cMaestroJinetes::cMaestroJinetes():cMaestro(nombreMaestro)
{
	this->nombreMaestro = "Eugenio, el maestro de los jinetes";
	this->listaJinetes_entrenando = vector<cJinetes*>();
}

cMaestroJinetes::~cMaestroJinetes()
{
}

vector <cJinetes*> cMaestroJinetes::getlista_JinetesEntrenando()
{
	return this->listaJinetes_entrenando;
}

void cMaestroJinetes::agregarEstudiante(cPersona* persona) {

	if (this->verificar_lugar_estudiantes(persona) == true)
		throw new exception("Este Vikingo ya se encuentra en la lista!!");
	else
		(*this) + persona;
}

void cMaestroJinetes::operator+(cPersona* per)
{
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			this->listaJinetes_entrenando.push_back(jin);
			cout << "Se ha agregado al jinete: " << jin->get_nombre() << " a la lista del Maestro Eugenio (academia)." << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("No se trata de un jinete!!.");

}

void cMaestroJinetes::echarEstudiante(cPersona* persona) {
	if (cJinetes* jinete = dynamic_cast<cJinetes*>(persona)) {
		if (jinete != nullptr)
			(*this) - jinete;
	}
}

void cMaestroJinetes::operator-(cJinetes* jinete) {
	int i = 0;
	for (i; i < listaJinetes_entrenando.size(); i++) {
		if (listaJinetes_entrenando[i] == jinete) {
			this->listaJinetes_entrenando.erase(listaJinetes_entrenando.begin() + i);
			cout << "Se ha echado de la academia del maestro Eugenio al jinete " << jinete->get_nombre() << endl;
			break;
		}
	}
	if (i == listaJinetes_entrenando.size())
		throw new exception("no se encontro el jinete");
}

bool cMaestroJinetes::operator==(cPersona* per)
{
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		vector<cJinetes*>::iterator it = this->listaJinetes_entrenando.begin();
		for (it; it < this->listaJinetes_entrenando.end(); it++) {
			if ((*it)->get_nombre() == jin->get_nombre() && (*it)->get_fechaNacimiento() == jin->get_fechaNacimiento())
				return true;
		}
		return false;

	}
}


void cMaestroJinetes::imprimirlistaEstudiantes() {
	cout << endl;
	cout << "A continuacion se imprime la lista de estudiantes jinetes del Maestro Eugenio (academia): " << endl;
	cout << endl;
	vector<cJinetes*>::iterator it = this->listaJinetes_entrenando.begin();
	for (it; it < this->listaJinetes_entrenando.end(); it++) {
		cout << (*it)->get_nombre() << endl;
		
	}
	cout << endl; 
}


void cMaestroJinetes::egresarEstudiante(cPersona* persona) {

	if (cJinetes* jinete = dynamic_cast<cJinetes*>(persona)) {
		if (jinete != nullptr) {
			for (int i = 0; i < this->listaJinetes_entrenando.size(); i++) {
				if (this->listaJinetes_entrenando[i] == jinete && this->listaJinetes_entrenando[i]->get_experiencia() >= 1000) {
					this->echarEstudiante(jinete);
					cout << jinete->get_nombre() << " se ha egresado de la Academia!!" << endl;
				}
				if (this->listaJinetes_entrenando[i] == jinete && this->listaJinetes_entrenando[i]->get_experiencia() < 1000) {
					cout << "Se encontro al alumno: " << jinete->get_nombre() << ". Aun le faltan : " << (1000 - jinete->get_experiencia()) << " puntos de experiencia para egresarse." << endl;
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo.");
		}
		else
			throw new exception("Esta persona no es un jinete, maestro Eugenio entrena a los jinetes!!!");
}


void cMaestroJinetes::entrenarEstudiante(cPersona* persona) { 

	if(cJinetes* jinete = dynamic_cast<cJinetes*>(persona)){
		if (jinete != nullptr) {
			vector<cJinetes*>::iterator it = this->listaJinetes_entrenando.begin();
			for (it; it < this->listaJinetes_entrenando.end(); it++) {
				if ((*it) == jinete) {
					if (jinete->get_resultadoteorico() == aprobado) {
						jinete->set_experiencia(jinete->get_experiencia() + 50);
						cout << "El jinete: " << jinete->get_nombre() << " ha ganado 50 puntos de experiencia!" << endl;
					}
					if (jinete->get_resultadoteorico() == noAsistio || jinete->get_resultadoteorico() == desaprobado) {
						cout << "El jinete: " << jinete->get_nombre() << " no se ha desempeñado bien en el examen previo. No entrenara combate." << endl;
					}
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo.");
	}
	else
		throw new exception("Esta persona no es un jinete, el maestro Eugenio entrena a los jinetes!!!");
}

void cMaestroJinetes::tomar_examen(cPersona* persona) {
	if(cJinetes* jinete = dynamic_cast<cJinetes*>(persona)){
		if (jinete != nullptr) {
			unsigned int random = rand() % (3); // 0 , 1 , 2
			vector<cJinetes*>::iterator it = this->listaJinetes_entrenando.begin();
			for (it; it < this->listaJinetes_entrenando.end(); it++) {
				if ((*it) == jinete) {
					if (random == 0) {
						jinete->set_resultadoteorico(noAsistio);
						cout << jinete->get_nombre() << " NO ASISTIO AL EXAMEN, DEBE VOLVER A RENDIR PARA ENTRRENAR." << endl;
					}
					if (random == 1) {
						jinete->set_resultadoteorico(aprobado);
						cout << jinete->get_nombre() << " APROBO, PUEDE ENTRENAR." << endl;
					}
					if (random == 2) {
						jinete->set_resultadoteorico(desaprobado);
						cout << jinete->get_nombre() << " NO APROBO EL EXAMEN, DEBE VOLVER A RENDIR PARA ENTRRENAR." << endl;
					}
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo.");
	}
	else
		throw new exception("Esta persona no es un jinete, maestro bocon entrena a los jinetes!!!");
}

bool cMaestroJinetes::verificar_lugar_estudiantes(cPersona* per)
{
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			vector<cJinetes*>::iterator itjin = this->listaJinetes_entrenando.begin();
			for (itjin; itjin < this->listaJinetes_entrenando.end(); itjin++) {
				if ((*itjin) == jin)
					return true;
				else
					return false;
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("No se trata de un jinete.");
}
