#include "cEstoico.h"

cEstoico::cEstoico()
{
	this->nombre = "Estoico";
}

cEstoico::~cEstoico()
{
}

void cEstoico::imprimirlistaJinetes() const
{
	int i = 0;
	while (i < this->listajinetes.size())
		cout << this->listajinetes[i];
	i++;
}

vector<cJinetes*> cEstoico::get_listajinetes()
{
	return this->listajinetes;
}

vector<cVikingos*> cEstoico::get_listavikingos()
{
	return this->listavikingos;
}

void cEstoico::echarJinete(cJinetes* v)
{
	int i = 0;
	while (i < this->listajinetes.size())
		if (this->listajinetes[i] == v) {
			this->listajinetes.erase(this->listajinetes.begin() + i);
			break;
			i++;
		}
	if (this->listajinetes.size() == i)
		std::cout << "No se encontro al jinete que quiere echar de la isla." << endl;
}



void cEstoico::agregarVikingo(cVikingos* V)
{
	this->listavikingos.push_back(V);
}

void cEstoico::echarVikingo(cVikingos* v)
{
	int i = 0;
	while (i < this->listavikingos.size()) {
		if (this->listavikingos[i]->get_Vnombre() == v->get_Vnombre()) {
			this->listavikingos.erase(this->listavikingos.begin() + i);
			break;
			i++;
		}
		if (this->listavikingos.size() == i) {
			std::cout << "No se encontro al vikingo que quiere echar de la isla." << endl;
			if (v->getVvida() <= 0)
			{
				cout << v->get_Vnombre() << " Fallecio." << endl;
			}
			else
			{
				cout << v->get_Vnombre() << " puede que se haya escapado y aun siga en la en la isla.." << endl;
			}
		}
	}
}

void cEstoico::imprimirlistaVikingos() const
{
	int i = 0;
	while (i < this->listavikingos.size())
		cout << this->listavikingos[i];
	i++;

}

void cEstoico::averiguar_duenios_dragones()
{
	int i = 0;
	while (i < listajinetes.size())
		this->listajinetes[i]->imprimir_lista_dragonesacargo();
	i++;
}

void cEstoico::dragones_totales_isla()
{
	cout << "La cantidad de dragones totales en la isla, sean buenos o malos es: " << (cDragonBueno::get_cantDB() + cDragonMALO::get_cantDM()) << endl;
}

//NUEVO
ostream& operator<<(ostream& out, cJinetes& jinete)
{
	out << jinete.To_stringJ();
	return out;
}

// NUEVO 
ostream& operator<<(ostream& out, cVikingos& vikingo)
{
	out << vikingo.To_stringV();
	return out;
}


// NUEVO

bool cEstoico::operator==(cJinetes* jinete)
{
	for (int i = 0; i < this->listajinetes.size(); i++) {
		if (this->listajinetes[i]->get_JApodo() == jinete->get_JApodo() && this->listajinetes[i]->get_FNac() == jinete->get_FNac())
			return true;
	}
	return false;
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

//nuevo
void cEstoico::echarJinete(cJinetes* v)
{
	int i = 0;
	while (i < this->listajinetes.size())
		if ((this->listajinetes[i] == v) == true) { // ACA ESTA LA SOBRECARGA
			this->listajinetes.erase(this->listajinetes.begin() + i);
			break;
		}
	i++;
	if (this->listajinetes.size() == i)
		std::cout << "No se encontro al jinete que quiere echar de la isla." << endl;
}

//nuevo
void cEstoico::operator+(cJinetes* J)
{
	this->listajinetes.push_back(J);
}

//nuevo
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
			this->operator+(J);
		}
	i++;
}

//nuevo
void cEstoico::operator-(cJinetes* J)
{
	if (J == nullptr)
		throw "Error, Elemento Nulo";
	vector<cJinetes*>::iterator it = this->listajinetes.begin();
	while (*it != J && ++it != this->listajinetes.end())
		if (it != this->listajinetes.end())
			this->listajinetes.erase(it);
		else throw exception("No se encontro el jinete a eliminar de la lista!");
}
