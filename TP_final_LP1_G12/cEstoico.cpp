#include "cEstoico.h"

cEstoico::cEstoico()
{
	this->nombre = "Estoico";
}

cEstoico::~cEstoico()
{
}

void cEstoico::agregarjinete(cJinetes* J)
{
	this->listajinetes.push_back(J);
}


void cEstoico::imprimirlistaJinetes() const
{
	int i = 0;
	while (i < this->listajinetes.size())
		cout << this->listajinetes[i]->get_JApodo() << endl;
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
		if (this->listajinetes[i]->get_JApodo() == v->get_JApodo()) {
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
		cout << this->listavikingos[i]->get_Vnombre() << endl;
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



