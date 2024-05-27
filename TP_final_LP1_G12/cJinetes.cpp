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

Jresultado cJinetes::get_resultadoteorico() const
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

const cFechas* cJinetes::get_FNac()
{
	return this->JFechaNacimiento;
}

vector<cDragon*> cJinetes::get_listadragones_acargo() const
{
	return this->listadragones_acargo;
}

void cJinetes::imprimir_lista_dragonesacargo() const
{
	int i = 0;
	cout << "Los dragones a cargo del jinete: " << this->JApodo << " son: " << endl;
	while (i < listadragones_acargo.size())
		cout << listadragones_acargo[i]->get_Dnombre() << endl;
}

int cJinetes::get_cantjinetes()
{
	return cant_jinetes;
}

void cJinetes::entrenarDragon(cDragon* dragon)
{

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		throw "Este dragon es de los malos, mejor evitarlo. No lo podemos entrenar.";

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == true) {
				buendragon->set_Dpuntoshabilidad(buendragon->get_Dpuntoshabilidad() + 25);
				buendragon->get_ataque()->set_Ddanio_porataque(buendragon->get_ataque()->get_Ddanio_por_ataque() + 15);
			}
			else
			{
				cout << "Este dragon es salvaje, debemos domarlo para poder entrenarlo!" << endl;

			}
		}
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

void cJinetes::domar_dragon(cDragon* D)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(D))
		throw "No es posible domar a este dragon. Pertenece a los dragones malos.";

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(D))
		if (buendragon != nullptr)
			buendragon->set_domado(true);
}

void cJinetes::incorporarDragon(cDragon* dragon)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		throw "No es posible incorporar a este dragon. Pertenece a los dragones malos.";

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == true) {
				this->listadragones_acargo.push_back(buendragon);
			}
			else
			{
				cout << "No se puede incorporar a este dragon salvaje, es necesario domarlo previamente. Puedes hacerlo ya que es un dragon BUENO. " << endl;
			}
		}
}

void cJinetes::evaluar_carac_dragon(cDragon* dragon) // habria que hacer muchas mas combinaciones con el tamanio y el color. 
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		throw "Este Dragon es de los malos, mejor evitarlo!!";

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == true) {
				if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == verde)
					buendragon->Alta_Nombre("Esmeralda");
				else if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == azul)
					buendragon->Alta_Nombre("Zafiro");
				else if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == violeta)
					buendragon->Alta_Nombre("Amatista");
				else if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == rojo)
					buendragon->Alta_Nombre("Rubi");
				else if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == negro)
					buendragon->Alta_Nombre("Grafito");
				else if (buendragon->get_tamanio() == chico && buendragon->get_colorD() == blanco)
					buendragon->Alta_Nombre("Cuarzo");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == verde)
					buendragon->Alta_Nombre("Lima");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == azul)
					buendragon->Alta_Nombre("Lavanda");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == violeta)
					buendragon->Alta_Nombre("Lavanda");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == rojo)
					buendragon->Alta_Nombre("Rosa");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == negro)
					buendragon->Alta_Nombre("Obsidiana");
				else if (buendragon->get_tamanio() == mediano && buendragon->get_colorD() == blanco)
					buendragon->Alta_Nombre("Jazmin");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == verde)
					buendragon->Alta_Nombre("Pasto");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == azul)
					buendragon->Alta_Nombre("Agua");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == violeta)
					buendragon->Alta_Nombre("Obsidiana");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == rojo)
					buendragon->Alta_Nombre("Fuego");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == negro)
					buendragon->Alta_Nombre("Carbon");
				else if (buendragon->get_tamanio() == grande && buendragon->get_colorD() == blanco)
					buendragon->Alta_Nombre("Relampago");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == verde)
					buendragon->Alta_Nombre("Musgo");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == azul)
					buendragon->Alta_Nombre("Oceano");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == violeta)
					buendragon->Alta_Nombre("Pulpo");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == rojo)
					buendragon->Alta_Nombre("Volcan");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == negro)
					buendragon->Alta_Nombre("Noche");
				else if (buendragon->get_tamanio() == gigante && buendragon->get_colorD() == blanco)
					buendragon->Alta_Nombre("Cielo");
			}
			else {
				cout << "Este dragon aun es salvaje! Antes de asignarle un nombre debe domarlo!" << endl;

			}

		}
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




