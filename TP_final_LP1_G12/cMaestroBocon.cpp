#include "cMaestroBocon.h"


bool cMaestroBocon::verificar_lugar_estudiantes(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			vector<cVikingos*>::iterator itvik = this->listaVikingos_entrenando.begin();
			for (itvik; itvik < this->listaVikingos_entrenando.end(); itvik++) {
				if ((*itvik) == vik)
					return true;
				else
					return false;		
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("No se trata de un vikingo.");
}

vector <cVikingos*> cMaestroBocon::getlista_VikingosEntrenando()
{
	return this->listaVikingos_entrenando;
}

cMaestroBocon::cMaestroBocon():cMaestro(nombreMaestro)
{
	this->nombreMaestro = "Maestro Bocon";
	this->listaVikingos_entrenando = vector<cVikingos*>();
}

cMaestroBocon::~cMaestroBocon()
{
}

void cMaestroBocon::agregarEstudiante(cPersona* persona) {
	if (this->verificar_lugar_estudiantes(persona) == true)
		throw new exception("Este Vikingo ya se encuentra en la lista!!");
	else
		(*this) + persona;
}

void cMaestroBocon::operator+(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			this->listaVikingos_entrenando.push_back(vik);
			cout << "Se ha agregado al vikingo: " << vik->get_nombre() << " a la lista del Maestro Bocon (academia)." << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("No se trata de un vikingo!!.");
}


void cMaestroBocon::echarEstudiante(cPersona* persona) {
	if(cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)){
		if (vikingo != nullptr) {
			(*this) - vikingo;
		}
		else
			throw new exception("Error: Elemento Nulo.");
	}
	else
		throw new exception("Esta persona no es un vikingo, maestro bocon entrena a los vikingos!!!");
}


void cMaestroBocon::operator-(cVikingos* vikingo){
	int i = 0;
	for (i; i < listaVikingos_entrenando.size(); i++) {
		if ((listaVikingos_entrenando[i] == vikingo) == true) {
			this->listaVikingos_entrenando.erase(listaVikingos_entrenando.begin() + i);
			cout << "Se ha echado de la academia del maestro bocon al vikingo " << vikingo->get_nombre() << endl;
			break;
		}
	}
	if (i == listaVikingos_entrenando.size())
		throw new exception("no se encontro");
}

bool cMaestroBocon::operator==(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		vector<cVikingos*>::iterator it = this->listaVikingos_entrenando.begin();
		for (it; it < this->listaVikingos_entrenando.end(); it++) {
			if ((*it)->get_nombre() == vik->get_nombre() && (*it)->get_fechaNacimiento() == vik->get_fechaNacimiento())
				return true;
		}
		return false;

	}
}


void cMaestroBocon::imprimirlistaEstudiantes() {
	
	cout << endl;
	cout << "A continuacion se imprime la lista de estudiantes vikingos de Maestro Bocon (academia) : " << endl;
	cout << endl;
	vector<cVikingos*>::iterator it = this->listaVikingos_entrenando.begin();
	for (it; it < this->listaVikingos_entrenando.end(); it++) {
		cout << (*it)->get_nombre() << endl;
	}
}

void cMaestroBocon::egresarEstudiante(cPersona* persona) {
	
	if (cVikingos* vik = dynamic_cast<cVikingos*>(persona)) {
		if (vik != nullptr) {
			for (int i = 0; i < this->listaVikingos_entrenando.size(); i++) {
				if (this->listaVikingos_entrenando[i] == vik && this->listaVikingos_entrenando[i]->get_experiencia() >= 1000) {
					this->echarEstudiante(vik);
					cout << vik->get_nombre() << " se ha egresado de la Academia!!" << endl;
				}
				if (this->listaVikingos_entrenando[i] == vik && this->listaVikingos_entrenando[i]->get_experiencia() < 1000) {
					cout << "Se encontro al alumno: " << vik->get_nombre() << ". Aun le faltan : " << (1000 - vik->get_experiencia()) << " puntos de experiencia para egresarse." << endl;
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo.");
	}
	else
		throw new exception("Esta persona no es un vikingo, maestro bocon entrena a los jinetes!!!");
}
		

void cMaestroBocon::entrenarEstudiante(cPersona* persona) {

	if (cVikingos* vik = dynamic_cast<cVikingos*>(persona)) {
		if (vik != nullptr) {
			vector<cVikingos*>::iterator it = this->listaVikingos_entrenando.begin();
			for (it; it < this->listaVikingos_entrenando.end(); it++) {
				if ((*it) == vik) {
					if (vik->get_resultadoteorico() == aprobado) {
						vik->set_experiencia(vik->get_experiencia() + 50);
						cout << "El vikingo: " << vik->get_nombre() << " ha ganado 50 puntos de experiencia!" << endl;
					}
					if (vik->get_resultadoteorico() == noAsistio || vik->get_resultadoteorico() == desaprobado) {
						cout << "El vikingo: " << vik->get_nombre() << " no se ha desempeñado bien en el examen previo. No entrenara combate." << endl;
					}
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo.");
	}
	else
		throw new exception("Esta persona no es un vikingo, maestro bocon entrena a los vikingos!!!");
}

void cMaestroBocon::tomar_examen(cPersona* persona) {

	if (cVikingos* vik = dynamic_cast<cVikingos*>(persona)) {
		if (vik != nullptr) {
			unsigned int random = rand() % (3); // 0 , 1 , 2
			vector<cVikingos*>::iterator it = this->listaVikingos_entrenando.begin();
			for (it; it < this->listaVikingos_entrenando.end(); it++) {
				if ((*it) == vik) {
					if (random == 0) {
						vik->set_resultadoteorico(noAsistio);
						cout << vik->get_nombre() << " NO ASISTIO AL EXAMEN, DEBE VOLVER A RENDIR PARA ENTRRENAR." << endl;
					}
					if (random == 1) {
						vik->set_resultadoteorico(aprobado);
						cout << vik->get_nombre() << " APROBO, PUEDE ENTRENAR." << endl;
					}
					if (random == 2) {
						vik->set_resultadoteorico(desaprobado);
						cout << vik->get_nombre() << " NO APROBO EL EXAMEN, DEBE VOLVER A RENDIR PARA ENTRRENAR." << endl;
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
