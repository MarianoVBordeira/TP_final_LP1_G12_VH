#include "cEstoico.h"
#include "cDragonMALO.h"

cEstoico::cEstoico()
{
	this->nombre = "Estoico";
	this->listadragones = vector<cDragon*>();
	this->listajinetes = vector<cJinetes*>();
	this->listavikingos = vector<cVikingos*>();
}

cEstoico::~cEstoico()
{
}

//DRAGON
void cEstoico::dragones_totales_isla()
{
	cout << "La cantidad de dragones totales en la isla, sean buenos o malos es: " << (cDragonBueno::get_cantDB() + cDragonMALO::get_cantDM()) << endl;
}

void cEstoico::agregardragon(cDragon* dragon)
{
	this->listadragones.push_back(dragon);

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr) {
			cout << "Se ha agregado  a un dragon BUENO a la lista. " << " Se llama: " << buendragon->get_Dnombre() << endl;
			//this->listadragones.push_back(buendragon);
		}
		else
			throw new exception("caca");
	}

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr) {
			cout << "Se ha agregado  a un dragon MALO a la lista. " << endl;
			//this->listadragones.push_back(dragonmalo);
		}
		else
			throw new exception("kaka");
	}	
}

void cEstoico::operator+(cDragon* dragon)
{
	this->listadragones.push_back(dragon);
}

void cEstoico::eliminardragon(cDragon* D)
{
	*this - D;
}
void cEstoico::operator-(cDragon* dragon)
{
	int i = 0;
	while (i < this->listadragones.size())
		if ((this->listadragones[i] == dragon) == true) { // ACA ESTA LA SOBRECARGA
			this->listadragones.erase(this->listadragones.begin() + i);
			break;
		}
	i++;
	if (this->listadragones.size() == i)
		throw new exception("No se encontro al dragon que quiere eliminar de la lista.");
}
bool cEstoico::operator==(cDragon* dragon)
{
	for (int i = 0; i < this->listadragones.size(); i++) {
		if (this->listadragones[i]->get_Dnombre() == dragon->get_Dnombre() && this->listadragones[i]->get_colorD() == dragon->get_colorD() && this->listadragones[i]->get_tamanio() == dragon->get_tamanio())
			return true;
	}
	return false;
}
void cEstoico::imprimirlistaDragones()
{
	cout << endl; 
	cout << "Los dragones registrados en la lista de estoico son: "  << endl;
	vector<cDragon*>::iterator it = this->listadragones.begin();
	for (it; it < listadragones.end(); it++)
		cout << "Nombre: " << (*it)->get_Dnombre() << endl;
	cout << endl; 
}

void cEstoico::imprimirdragon(cDragon* D)
{
	if (cDragonBueno* bueno = dynamic_cast<cDragonBueno*>(D))
		bueno->To_string_dragon();
	if (cDragonMALO* malo = dynamic_cast<cDragonMALO*>(D))
		malo->To_string_dragon();
}


void cEstoico::personaMuerta(cPersona* p) {
	if (cVikingos* vik = dynamic_cast<cVikingos*>(p)) {
		if (vik != nullptr) {
			if (vik->get_muerte() == true) {
				this->echarVikingo(vik);
				vik->bajaVikingo();
			}
		}
		else
			throw new exception("Error Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(p)) {
		if (jin != nullptr) {
			if (jin->get_muerte() == true) {
				this->echarJinete(jin);
				jin->bajaJinete();
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
}


//VIKINGOS

vector<cVikingos*> cEstoico::get_listavikingos()
{
	return this->listavikingos;
}

void cEstoico::imprimirlistaVikingos() 
{
	cout << "Los vikingos registrados en la lista de estoico son: " << endl;
	vector<cVikingos*>::iterator it = this->listavikingos.begin();
	for (it; it < listavikingos.end(); it++)
		cout << "Nombre: " << (*it)->get_nombre() << endl;
	cout << endl;
}


void cEstoico::agregarVikingo(cVikingos* V)
{
	if (V == nullptr)
		throw new exception  ("Error, Elemento Nulo");

	int i = 0;
	while (i < this->listavikingos.size())
		if ((this->listavikingos[i] == V) == true) {
			throw new exception("Este Vikingo ya se encuentra en la lista!!");
			break;
		}
		else {
			cout << "Se ha agregado a un vikingo a la lista de estoico. Su nombre es: " << V->get_nombre() << endl;
			this->listavikingos.push_back(V);
		}
	i++;
}

void cEstoico::echarVikingo(cVikingos* v)
{
	*this - v;
}



//JINETE
void cEstoico::imprimirlistaJinetes()
{
	cout << "Los jinetes registrados en la lista de estoico son: " << endl;
	vector<cJinetes*>::iterator it = this->listajinetes.begin();
	for (it; it < listajinetes.end(); it++)
		cout << "Nombre: " << (*it)->get_nombre() << endl;
	cout << endl;
}

vector<cJinetes*> cEstoico::get_listajinetes()
{
	return this->listajinetes;
}
void cEstoico::averiguar_duenios_dragones()
{
	int i = 0;
	while (i < listajinetes.size())
		this->listajinetes[i]->imprimir_lista_dragonesacargo();
	i++;
}



void cEstoico::agregarjinete(cJinetes* J)
{
	vector<cJinetes*>::iterator it = this->listajinetes.begin();
	for (int i = 0; it < this->listajinetes.end(); it++) {
		if ((*it) == J) {
			throw new exception("Este Jinete ya se encuentra en la lista!!");
		}
		else {
			cout << "Se ha agregado a un jinete a la lista de estoico. Su nombre es: " << J->get_nombre() << endl;
			this->listajinetes.push_back(J);
		}
	}
}


void cEstoico::echarJinete(cJinetes* J)
{
	*this - J;
}



// OPERADORES SOBRECARGADOS GENERALIZADOS PARA PERSONA

void cEstoico::operator+(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			//this->listavikingos.push_back(vik);
			this->agregarVikingo(vik);
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			this->agregarjinete(jin);
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
}


void cEstoico::operator-(cPersona* per) {
	int i = 0;
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			while (i < this->listavikingos.size()) {
				if ((this->listavikingos[i] == vik) == true) { // encontre al vikingo. ACA ESTA LA SOBRECARGA ==
					this->listavikingos.erase(this->listavikingos.begin() + i);
					break;
				}
				i++;
			}
			if (this->listavikingos.size() == i)
				throw new exception("No se encontro al vikingo que quiere echar de la isla.");
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			while (i < this->listajinetes.size()) {
				if ((this->listajinetes[i] == jin) == true) { // encontre al vikingo. ACA ESTA LA SOBRECARGA
					this->listajinetes.erase(this->listajinetes.begin() + i);
					break;
				}
				i++;
			}
			if (this->listajinetes.size() == i)
				throw new exception("No se encontro al jinete que quiere echar de la isla.");
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
}

bool cEstoico::operator==(cPersona* per)
{
	
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			for (int i = 0; i < this->listajinetes.size(); i++) {
				if (this->listajinetes[i]->get_nombre() == jin->get_nombre() && this->listajinetes[i]->get_fechaNacimiento() == jin->get_fechaNacimiento())
					return true;
			}
			return false;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			for (int i = 0; i < this->listavikingos.size(); i++) {
				if (this->listavikingos[i]->get_nombre() == vik->get_nombre() && this->listavikingos[i]->get_fechaNacimiento() == vik->get_fechaNacimiento())
					return true;
			}
			return false;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
	return false;
}

