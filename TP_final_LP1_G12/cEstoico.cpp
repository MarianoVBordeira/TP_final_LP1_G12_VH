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
	(*this) + dragon;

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
	D->bajadragon();
	
}
void cEstoico::operator-(cDragon* dragon)
{
	int i = 0;
	for (i; i < listadragones.size(); i++) {
		if (listadragones[i] == dragon) {
			this->listadragones.erase(listadragones.begin() + i);
			cout << "Se ha espantado de la isla al dragon con nombre: " << dragon->get_Dnombre() << endl;
			cout << endl; 
			break;
		}
	}
	if (i == listadragones.size())
		throw new exception("No se encontro el dragon");
}

bool cEstoico::verificar_lugar(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			vector<cVikingos*>::iterator itvik = this->listavikingos.begin();
			for (itvik; itvik < this->listavikingos.end(); itvik++) {
				if ((*itvik) == vik){
					return true;
				}
				else {
					return false;
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			vector<cJinetes*>::iterator itjin = this->listajinetes.begin();
			for (itjin; itjin < this->listajinetes.end(); itjin++) {
				if ((*itjin) == jin) {
					throw new exception("Este Jinete ya se encuentra en la lista!!");
					return true;
				}
				else {
					return false;
				}
			}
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
	cout << endl;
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
			}
		}
		else
			throw new exception("Error Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(p)) {
		if (jin != nullptr) {
			if (jin->get_muerte() == true) {
				this->echarJinete(jin);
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
	cout << endl;
	cout << "Los vikingos registrados en la lista de estoico son: " << endl;
	cout << endl;
	vector<cVikingos*>::iterator it = this->listavikingos.begin();
	for (it; it < listavikingos.end(); it++)
		cout << "Nombre: " << (*it)->get_nombre() << endl;
	cout << endl;
}


void cEstoico::agregarVikingo(cVikingos* V)
{
	if (this->verificar_lugar(V) == true)
		throw new exception("Este Vikingo ya se encuentra en la lista!!");
	else
		(*this) + V;

}

void cEstoico::echarVikingo(cVikingos* v)
{
	(*this) - v;
	
}



//JINETE
void cEstoico::imprimirlistaJinetes()
{
	cout << endl;
	cout << "Los jinetes registrados en la lista de estoico son: " << endl;
	cout << endl;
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
	for (i; i < this->listajinetes.size(); i++) {
		this->listajinetes[i]->imprimir_lista_dragonesacargo();
	}
}



void cEstoico::agregarjinete(cJinetes* J)
{	
	if (this->verificar_lugar(J) == true)
		throw new exception("Este Vikingo ya se encuentra en la lista!!");
	else
		(*this) + J;

}


void cEstoico::echarJinete(cJinetes* J)
{
	(*this) - J;
}



// OPERADORES SOBRECARGADOS GENERALIZADOS PARA PERSONA

void cEstoico::operator+(cPersona* per)
{
	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr){
			this->listavikingos.push_back(vik);	
			cout << "Estoico a agregado al vikingo: " << vik->get_nombre() << " a la lista general." << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			this->listajinetes.push_back(jin);
			cout << "Estoico a agregado al jinete: " << jin->get_nombre() << " a la lista general." << endl; 
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
}


void cEstoico::operator-(cPersona* per) {

	if (cVikingos* vik = dynamic_cast<cVikingos*>(per)) {
		if (vik != nullptr) {
			for (int i = 0; i < listavikingos.size(); i++) {
				if (listavikingos[i] == vik) {
					this->listavikingos.erase(listavikingos.begin() + i);
					cout << "Se ha echado de la isla al vikingo " << vik->get_nombre() << endl;
					if (vik->get_muerte() == true) {
						cout << "Estoico lo echo porque este vikingo ha muerto." << endl;
					}
					else
					{
						cout << "Estoico lo echo por decision propia, pese a la insistencia del vikingo." << endl;
					}
					cout << endl;
					vik->bajaVikingo();
					break;
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cJinetes* jin = dynamic_cast<cJinetes*>(per)) {
		if (jin != nullptr) {
			for (int i = 0; i < listajinetes.size(); i++) {
				if (listajinetes[i] == jin) {
					this->listajinetes.erase(listajinetes.begin() + i);
					cout << "Se ha echado de la isla  al jinete " << jin->get_nombre() << endl;
					if (jin->get_muerte() == true) {
						cout << "Estoico lo echo porque este jinete ha muerto." << endl;
					}
					else
					{
						cout << "Estoico lo echo por decision propia, pese a la insistencia del jinete." << endl;
					}					cout << endl;
					jin->bajaJinete();
					break;
				}
			}
		}
		else
			throw new exception("Error: Elemento Nulo");
	}
}



