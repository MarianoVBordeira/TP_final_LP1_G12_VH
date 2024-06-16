#include "cJinetes.h"
int cJinetes::cant_jinetes = 0;



cJinetes::cJinetes(string nomJ, const cFechas* fechaNacJ, unsigned int expJ, string apodoJ, string caracteristicasJ):cPersona(nombre, fechaNacimiento, resultadoteorico, experiencia)
{
	this->JApodo = apodoJ;
	this->experiencia = expJ;
	this->JCaracteristicas = caracteristicasJ;
	cant_jinetes++;
}

cJinetes::~cJinetes()
{
	cant_jinetes--;
}


string cJinetes::get_JApodo() const
{
	return this->JApodo;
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
		cout << listadragones_acargo[i] << endl;
}

int cJinetes::get_cantjinetes()
{
	return cant_jinetes;
}

string cJinetes::getCaracteristicas() const
{
	return this->JCaracteristicas;
}

void cJinetes::setCaracteristicas(string Jcaracteristicas)
{
	this->JCaracteristicas = Jcaracteristicas;
}

//si el dragon es malo y no es domable, evitarlo. Si es malo pero domable, domarlo. Si es bueno y no esta domado, domar
//en interaccion lo que hago es que con dynamic cast verifico que tipo de dragon es. a partir de ahi llamo a las correspondientes funciones

void cJinetes::interaccionDragonJinete(cDragon* dragon) {

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr) {
			if (dragonmalo->get_dragonMaloDomable() == false)
				throw "Este dragon es de los malos, mejor evitarlo.";
			else {
				domar_dragon(dragonmalo); //MEJORAR ESTOOOOOOOOOOOOOOO
			}
		}
	}
	 if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
			if (buendragon != nullptr && buendragon->get_domado() == false)
				domar_dragon(buendragon);
}
//aca llamo a todas las funciones que consistan domar un dragon.en esta funcion verifico con dynamic cast que tipo de dragon es
//(lo hice antes pero lo rechequeo). Al llamar al resto de las funciones en esta funcion, no es necesario hacer dynamic cast en el 
//resto de las funciones

void cJinetes::domar_dragon(cDragon * D)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(D)) {
		if (dragonmalo->get_dragonMaloDomable() == true) {
			cDragonBueno* dragonreconvertido = new cDragonBueno(dragonmalo->get_colorD(), dragonmalo->get_tamanio(), dragonmalo->get_Dpuntosvida(), 500, dragonmalo->get_ataque());
			delete dragonmalo;
			dragonreconvertido->set_domado(true);
			evaluar_carac_dragon(dragonreconvertido);
			incorporarDragon(dragonreconvertido);
			entrenarDragon(dragonreconvertido);
		}
		else throw new exception("No es posible domar a este dragon. Pertenece a los dragones malos duros de domar, mejor evitarlo."); // esto si el dragon MALO no es susceptible, dragonmalodomable == false
	}

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(D)) {
		if (buendragon != nullptr) {
			buendragon->set_domado(true);
			entrenarDragon(buendragon);
			evaluar_carac_dragon(buendragon);
			incorporarDragon(buendragon);
		}
	}
}

void cJinetes::entrenarDragon(cDragon* dragon)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		throw new exception("No es posible entrenar a este dragon. Pertenece a los dragones malos.");

		else if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == true) {
				buendragon->set_Dpuntoshabilidad(buendragon->get_Dpuntoshabilidad() + 25); 
				buendragon->get_ataque()->set_Ddanio_porataque(buendragon->get_ataque()->get_Ddanio_por_ataque() + 15);
			}
			else {
				cout << "Este dragon es salvaje, debemos domarlo para poder entrenarlo!" << endl;
			}
		}
	}
}

void cJinetes::bajaJinete()
{
	cant_jinetes--;
}

void cJinetes::incorporarDragon(cDragonBueno* dragon)
{
	*this + dragon; 
}


//EL QUE ESTABA ANTES ESTA MAS ABAJO!!!! EN COMENTARIO
void cJinetes::evaluar_carac_dragon(cDragonBueno* buendragon)  
{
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

void cJinetes::retirarse() {
	cout << "El jinete: " << this->nombre << " huye junto con el dragon" << endl;
}


ostream& operator<<(ostream& out, cJinetes& jinete)
{
	out << jinete.To_string();
	return out;
}

string cJinetes::To_string()
{
	stringstream ss;
	ss << "Apodo del Jinete: " << this->JApodo << endl;
	ss << "Fecha de Nacimiento: " << this->fechaNacimiento->imprimir() << endl;
	ss << "Experiencia Actual: " << this->experiencia << endl;
	ss << endl;

	return ss.str();
}

void cJinetes::operator+(cDragonBueno* dragon)
{
	if (dragon->get_domado() == true)
		this->listadragones_acargo.push_back(dragon);
	else {
		cout << "No se puede incorporar a este dragon salvaje, es necesario domarlo previamente. " << endl;
	}
}

void cJinetes::operator-(cDragonBueno* dragon)
{
	int i = 0;
	while (i < this->listadragones_acargo.size())
		if ((this->listadragones_acargo[i] == dragon) == true) { // ACA ESTA LA SOBRECARGA
			this->listadragones_acargo.erase(this->listadragones_acargo.begin() + i);
			break;
		}
	i++;
	if (this->listadragones_acargo.size() == i)
		throw new exception("No se encontro al dragon que quiere eliminar de la lista.");
}

void cJinetes::eliminar_dragon(cDragonBueno* dragon) {
	if (dragon->get_Dpuntosvida() <= 0) {
		dragon->bajadragon();
		*this - dragon; 
	}
}
void cJinetes::muertepersona()
{
	this->bajaJinete();
}
/*
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon))
		throw "Este Dragon es de los malos, mejor evitarlo!!";

	else if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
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
*/

