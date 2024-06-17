#include "cMaestroBocon.h"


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
	if (cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)) {
		if (vikingo != nullptr)
			(*this) + vikingo;
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("no es un vikingo, no pertenece a este grupo!");
}

void cMaestroBocon::operator+(cVikingos* vikingo) {
	this->listaVikingos_entrenando.push_back(vikingo);
}

void cMaestroBocon::echarEstudiante(cPersona* persona) {
	if (cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)) {
		if (vikingo != nullptr)
			(*this) - vikingo;
	}
}
void cMaestroBocon::operator-(cVikingos* vikingo){
	int i = 0;
	for (i; i < listaVikingos_entrenando.size(); i++)
		if ((listaVikingos_entrenando[i] == vikingo) == true) {
			this->listaVikingos_entrenando.erase(listaVikingos_entrenando.begin() + i);
			break;
		}
	if (i == listaVikingos_entrenando.size())
		throw new exception("no se encontro");
}
bool cMaestroBocon::operator==(cVikingos* vikingo)
{
	for (int i = 0; i < this->listaVikingos_entrenando.size(); i++) {
		if (this->listaVikingos_entrenando[i]->get_nombre() == vikingo->get_nombre() && this->listaVikingos_entrenando[i]->get_fechaNacimiento() == vikingo->get_fechaNacimiento())
			return true;
	}
	return false;
}

void cMaestroBocon::imprimirlistaEstudiantes() {
	int i = 0;
	cout << "A continuacion se imprime la lista de estudiantes vikingos de Maestro Bocon: " << endl;
	while (i < listaVikingos_entrenando.size())
		cout << listaVikingos_entrenando[i] << endl;
}

ostream& operator<<(ostream& out, cVikingos* vikingo)
{
	out << vikingo->To_string(); 
	return out;
}



void cMaestroBocon::egresarEstudiante(cPersona* persona) {
	if (cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)) {
		if (vikingo != nullptr) {
			int i = 0;
			while (i < listaVikingos_entrenando.size())
				if (listaVikingos_entrenando[i]->get_nombre() == vikingo->get_nombre() && listaVikingos_entrenando[i]->get_experiencia() >= 1000) {
					listaVikingos_entrenando.erase(listaVikingos_entrenando.begin() + i);
					cout << vikingo->get_nombre() << " se ha egresado de la Academia!!" << endl;
					break;
					i++;
				}
			if (listaVikingos_entrenando[i]->get_nombre() == vikingo->get_nombre() && listaVikingos_entrenando[i]->get_experiencia() <= 1000) {
				cout << "Se encontro al alumno. Aun le faltan: " << (1000 - vikingo->get_experiencia()) << " puntos de experiencia para egresarse." << endl;
				i++;
			}
			if (listaVikingos_entrenando.size() == i)
				std::cout << "No se encontro al vikingo que estaba buscando! " << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("no es un vikingo, no pertenece a este grupo!");
}

void cMaestroBocon::entrenarEstudiante(cPersona* persona) {
	if (cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)) {
		if (vikingo != nullptr) {
			int i = 0;
			while (i < listaVikingos_entrenando.size())
				if (listaVikingos_entrenando[i]->get_nombre() == vikingo->get_nombre()) {
					if (vikingo->get_resultadoteorico() == aprobado) {
						vikingo->set_experiencia(vikingo->get_experiencia() + 50);
						cout << vikingo->get_nombre() << " ha ganado 50 puntos de experiencia!" << endl;
					}
					if (vikingo->get_resultadoteorico() == noAsistio || vikingo->get_resultadoteorico() == desaprobado) {
						cout << "El vikingo: " << vikingo->get_nombre() << " no se ha desempeñado bien en el examen previo. No entrenara combate. Pidale al maestro que le tome un examen nuevamente." << endl;
					}
					break;
					i++;
				}
			if (listaVikingos_entrenando.size() == i)
				std::cout << "Este Vikingo no puede entrenar, no se encuentra en la lista de los vikingos que entrenan. Inscribalo a la lista!" << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("no es un vikingo, no pertenece a este grupo!");
}

void cMaestroBocon::tomar_examen(cPersona* persona) {
	if (cVikingos* vikingo = dynamic_cast<cVikingos*>(persona)) {
		if (vikingo != nullptr) {
			srand(time(NULL));
			unsigned int random = rand() % (3); // 0 , 1 , 2
			int i = 0;
			while (i < listaVikingos_entrenando.size())
				if (listaVikingos_entrenando[i]->get_nombre() == vikingo->get_nombre()) {
					if (random == 0) {
						vikingo->set_resultadoteorico(noAsistio);
					}
					else if (random == 1) {
						vikingo->set_resultadoteorico(aprobado);
					}
					else if (random == 2) {
						vikingo->set_resultadoteorico(desaprobado);
					}
					break;
					i++;
				}
			if (listaVikingos_entrenando.size() == i)
				std::cout << "Este vikingo no puede rendir el examen teorico, no se encuentra en la lista de los vikingos que estudian en la academia. Inscribalo a la lista! " << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	else
		throw new exception("no es un vikingo, no pertenece a este grupo!");
}
