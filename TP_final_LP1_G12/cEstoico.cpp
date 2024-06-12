#include "cEstoico.h"

cEstoico::cEstoico()
{
	this->nombre = "Estoico";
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
	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		if (buendragon != nullptr) {
			cout << "Se ha agregado  a un dragon BUENO a la lista. " << " Se llama: " << buendragon->get_Dnombre() << endl;
			this->listadragones.push_back(buendragon);
		}

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		if (dragonmalo != nullptr) {
			cout << "Se ha agregado  a un dragon MALO a la lista. " << endl;
			this->listadragones.push_back(dragonmalo);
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
void cEstoico::imprimirlistaDragones() const
{
	int i = 0;
	while (i < this->listavikingos.size())
		cout << this->listadragones[i]; // sobrecarga << 
	i++;
}
ostream& operator<<(ostream& out, cDragon* dragon)
{
	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr)
			out << buendragon->To_string_dragon();
	}

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr)
			out << dragonmalo->To_string_dragon();
	}

	return out;
}

//VIKINGOS
vector<cVikingos*> cEstoico::get_listavikingos()
{
	return this->listavikingos;
}

void cEstoico::imprimirlistaVikingos() const
{
	int i = 0;
	while (i < this->listavikingos.size())
		cout << this->listavikingos[i]; // sobrecarga << 
	i++;
}
ostream& operator<<(ostream& out, cVikingos& vikingo)
{
	out << vikingo.To_string();
	return out;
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
			*this + V;
		}
	i++;
}
void cEstoico::operator+(cVikingos* V) {
	this->listavikingos.push_back(V);
}


void cEstoico::echarVikingo(cVikingos* v)
{
	*this - v;
}
void cEstoico::operator-(cVikingos* V)
{
	int i = 0;
	while (i < this->listavikingos.size()) {
		if ((this->listavikingos[i] == V) == true) {
			this->listavikingos.erase(this->listavikingos.begin() + i);
			break;
			i++;
		}
		if (this->listavikingos.size() == i) {
			throw new exception("No se encontro al vikingo que quiere echar de la isla.");
			if (V->getVvida() <= 0)
			{
				cout << V->get_nombre() << " Fallecio." << endl;
			}
			else
			{
				cout << V->get_nombre() << " puede que se haya escapado y aun siga en la en la isla.." << endl;
			}
		}
	}
}
bool cEstoico::operator==(cVikingos* vikingo)
{
	for (int i = 0; i < this->listavikingos.size(); i++) {
		if (this->listavikingos[i]->get_nombre() == vikingo->get_nombre() && this->listavikingos[i]->get_fechaNacimiento() == vikingo->get_fechaNacimiento())
			return true;
	}
	return false;
}


//JINETE
void cEstoico::imprimirlistaJinetes() const
{
	int i = 0;
	while (i < this->listajinetes.size())
		cout << this->listajinetes[i]; // sobrecara << 
	i++;
}
ostream& operator<<(ostream& out, cJinetes& jinete)
{
	out << jinete.To_string();
	return out;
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
	if (J == nullptr)
		throw "Error, Elemento Nulo";

	int i = 0;
	while (i < this->listajinetes.size())
		if ((this->listajinetes[i] == J) == true) {
			throw exception("Este Jinete ya se encuentra en la lista!!");
			break;
		}
		else {
			*this + J;
		}
	i++;
}
void cEstoico::operator+(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			this->listavikingos.push_back(vik);
		}
	}
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			this->listajinetes.push_back(jin);
		}
	}
}

void cEstoico::echarJinete(cJinetes* J)
{
	*this - J;
}

void cEstoico::operator-(cPersona* per)
{
	int i = 0;
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			while (i < this->listavikingos.size()) {
				if ((this->listavikingos[i] == vik) == true) { // ACA ESTA LA SOBRECARGA
					this->listavikingos.erase(this->listavikingos.begin() + i);
					break;
				}
				i++;
			}
			if (this->listavikingos.size() == i)
				throw new exception("No se encontro al vikingo que quiere echar de la isla.");
		}
	}
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			while (i < this->listajinetes.size()) {
				if ((this->listajinetes[i] == jin) == true) { // ACA ESTA LA SOBRECARGA
					this->listajinetes.erase(this->listajinetes.begin() + i);
					break;
				}
				i++;
			}
			if (this->listajinetes.size() == i)
				throw new exception("No se encontro al jinete que quiere echar de la isla.");
		}
	}
}


bool cEstoico::operator==(cPersona* per)
{
	int i = 0;
	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			for (i; i < this->listajinetes.size(); i++) {
				if (this->listajinetes[i]->get_JApodo() == jin->get_JApodo() && this->listajinetes[i]->get_fechaNacimiento() == jin->get_fechaNacimiento())
					return true;
			}
			if (i == this->listajinetes.size())
				return false;
		}
	}
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			for (i; i < this->listavikingos.size(); i++) {
				if (this->listavikingos[i]->get_nombre() == vik->get_nombre() && this->listavikingos[i]->get_fechaNacimiento() == vik->get_fechaNacimiento())
					return true;
			}
			if (i == this->listavikingos.size())
				return false;
		}
	}
}





// ELIMINAR JINETE ANTERIOR
/*
if (J == nullptr)
throw new exception("Error, Elemento Nulo");
vector<cJinetes*>::iterator it = this->listajinetes.begin();
while (*it != J && ++it != this->listajinetes.end())
if (it != this->listajinetes.end())
this->listajinetes.erase(it);
else throw new exception("No se encontro el jinete a eliminar de la lista!");
}
*/


// ELIMINAR VIKINGO ANTERIOR
/*
if (V == nullptr)
		throw new exception ("Error, Elemento Nulo");
	vector<cVikingos*>::iterator it = this->listavikingos.begin();
	while (*it != V && ++it != this->listavikingos.end())
		if (it != this->listavikingos.end())
			this->listavikingos.erase(it);
		else throw new exception("No se encontro el jinete a eliminar de la lista!");
*/