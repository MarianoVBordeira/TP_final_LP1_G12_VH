#include "cJinetes.h"
int cJinetes::cant_jinetes = 0;



cJinetes::cJinetes(string apodoJ, const cFechas* fechaNacJ, string caracteristicasJ, unsigned experienciaJ)
{
	this->JApodo = apodoJ;
	this->JCaracteristicas = caracteristicasJ;
	this->experienciaJ = experienciaJ;
	this->Jresultadoteorico = noinscripto;
	cant_jinetes++;
}


cJinetes::~cJinetes()
{
	cant_jinetes--;
}

Jresultado cJinetes::get_resultadoteoricoJ() const
{
	return this->Jresultadoteorico;
}

string cJinetes::get_JApodo() const
{
	return this->JApodo;
}

unsigned int cJinetes::get_expJ() const
{
	return this->experienciaJ;
}

void cJinetes::set_expJ(unsigned int E)
{
	this->experienciaJ = E;
}

void cJinetes::rendir_examen(Jresultado R)
{
	this->Jresultadoteorico = R;
}

const cFechas* cJinetes::get_FNac() 
{
	return this->JFechaNacimiento;
}

vector<cDragonBueno*> cJinetes::get_listadragones_acargo() const
{
	return this->listadragones_acargo;
}

void cJinetes::imprimir_lista_dragonesacargo() const
{
	int i = 0;
	cout << "Los dragones a cargo del jinete: " << this->get_JApodo() << " son: " << endl;
	while (i < listadragones_acargo.size())
		cout << listadragones_acargo[i]->get_Dnombre() << endl;
}

int cJinetes::get_cantjinetes()
{
	return cant_jinetes;
}

void cJinetes::set_resultadoteoricoJ(Jresultado R)
{
	this->Jresultadoteorico = R; 
}

string cJinetes::To_stringJ()
{ 
	stringstream ss;
	ss << "Apodo del Jinete: " << this->get_JApodo() << endl;
	ss << "Fecha de Nacimiento: " << this->get_FNac()->imprimir() << endl; 
	ss << "Experiencia Actual: " << this->get_expJ() << endl; 
	ss << endl;

	return ss.str();
}


string cJinetes::getCaracteristicas() const
{
	return this->JCaracteristicas;
}

void cJinetes::setCaracteristicas(string Jcaracteristicas)
{
	this->JCaracteristicas = Jcaracteristicas;
}

void cJinetes::domar_dragon(cDragonBueno* D)
{
	D->set_domado(true);
}

void cJinetes::incorporarDragon(cDragonBueno* dragon)
{
	if (dragon->get_domado() == true) {
		this->listadragones_acargo.push_back(dragon);
	}
	else
	{
		cout << "No se puede incorporar a este dragon salvaje, es necesario domarlo." << endl;
	}
}

void cJinetes::evaluar_carac_dragon(cDragonBueno* dragon) // habria que hacer muchas mas combinaciones con el tamanio y el color. 
{
	if (dragon->get_domado() == true) {
		if (dragon->get_tamanio() == chico && dragon->get_colorD() == verde)
			dragon->Alta_Nombre("Esmeralda");
		else if (dragon->get_tamanio() == chico && dragon->get_colorD() == azul)
			dragon->Alta_Nombre("Zafiro");
		else if (dragon->get_tamanio() == chico && dragon->get_colorD() == violeta)
			dragon->Alta_Nombre("Amatista");
		else if (dragon->get_tamanio() == chico && dragon->get_colorD() == rojo)
			dragon->Alta_Nombre("Rubi");
		else if (dragon->get_tamanio() == chico && dragon->get_colorD() == negro)
			dragon->Alta_Nombre("Grafito");
		else if (dragon->get_tamanio() == chico && dragon->get_colorD() == blanco)
			dragon->Alta_Nombre("Cuarzo");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == verde)
			dragon->Alta_Nombre("Lima");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == azul)
			dragon->Alta_Nombre("Lavanda");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == violeta)
			dragon->Alta_Nombre("Lavanda");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == rojo)
			dragon->Alta_Nombre("Rosa");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == negro)
			dragon->Alta_Nombre("Obsidiana");
		else if (dragon->get_tamanio() == mediano && dragon->get_colorD() == blanco)
			dragon->Alta_Nombre("Jazmin");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == verde)
			dragon->Alta_Nombre("Pasto");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == azul)
			dragon->Alta_Nombre("Agua");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == violeta)
			dragon->Alta_Nombre("Obsidiana");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == rojo)
			dragon->Alta_Nombre("Fuego");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == negro)
			dragon->Alta_Nombre("Carbon");
		else if (dragon->get_tamanio() == grande && dragon->get_colorD() == blanco)
			dragon->Alta_Nombre("Relampago");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == verde)
			dragon->Alta_Nombre("Musgo");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == azul)
			dragon->Alta_Nombre("Oceano");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == violeta)
			dragon->Alta_Nombre("Pulpo");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == rojo)
			dragon->Alta_Nombre("Volcan");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == negro)
			dragon->Alta_Nombre("Noche");
		else if (dragon->get_tamanio() == gigante && dragon->get_colorD() == blanco)
			dragon->Alta_Nombre("Cielo");

		else {
			cout << "Este dragon aun es salvaje! Antes de asignarle un nombre debe domarlo!" << endl;

		}

	}
}

ostream& operator<<(ostream& out, cJinetes& jinete)
{
	out << jinete.To_stringJ();
	return out;
}

/*
cFechas cJinetes::get_FNac() const
{
	return JFechaNacimiento; //
}


void cJinete::calcularEdadJinete(const cFechas* JFechaNacimiento) {
	int fecha;
	cFechas diferencia, fechaHoy;
	fechaHoy.setFechaHoy();
	fecha = diferencia.HorasEntreFechas(fechaHoy, JFechaNacimiento);
	if (fecha > 525600 &&) {

	}
*/


