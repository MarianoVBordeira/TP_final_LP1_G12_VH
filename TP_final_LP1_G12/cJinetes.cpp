#include "cJinetes.h"
#include "cDragonMALO.h"
int cJinetes::cant_jinetes = 0;



cJinetes::cJinetes(string nomJ,  cFechas* fechaNacJ,unsigned int expJ, string apodoJ, string caracteristicasJ): cPersona(nomJ, fechaNacJ, noInscripto,expJ, false)
{
	this->JApodo = apodoJ;
	this->JCaracteristicas = caracteristicasJ;
	cant_jinetes++;
	this->listadragones_acargo = vector<cDragon*>();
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

void cJinetes::imprimir_lista_dragonesacargo()
{
	cout << "Los dragones a cargo del jinete: " << this->nombre << " son: " << endl;
	vector<cDragon*>::iterator it = this->listadragones_acargo.begin();
	for (it; it < listadragones_acargo.end(); it++) {
		cout << (*it)->get_Dnombre() << endl;
	}
	cout << endl;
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
				throw new exception("Este dragon es de los malos, mejor evitarlo.");
			else {
				domar_dragonMalo(dragonmalo);
				return;
			}
				
		}
		else
			throw new exception("Error: Elemento Nulo");
	}

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == false)
				domar_dragonBueno(buendragon);
		}
		else
			throw new exception("Error: Elemento Nulo");
	}	
}



//aca llamo a todas las funciones que consistan domar un dragon.en esta funcion verifico con dynamic cast que tipo de dragon es
//(lo hice antes pero lo rechequeo). Al llamar al resto de las funciones en esta funcion, no es necesario hacer dynamic cast en el 
//resto de las funciones

void cJinetes::domar_dragonBueno(cDragonBueno* buendragon)
{
	if (buendragon->get_domado() == false) {
		buendragon->set_domado(true);
		evaluar_carac_dragon(buendragon);
		cout << "Se ha domado al dragon BUENO con nombre: " << buendragon->get_Dnombre() << endl;
		entrenarDragon(buendragon);
		incorporarDragon(buendragon);
	}
	else
		throw new exception("Este dragon bueno ya esta domado!!");
}

void cJinetes::domar_dragonMalo(cDragonMALO* dragonmalo) {
	if (dragonmalo->get_dragonMaloDomable() == true) {
		cDragonBueno* dragonreconvertido = new cDragonBueno(dragonmalo->get_tamanio(), dragonmalo->get_colorD(), dragonmalo->get_Dpuntosvida(), dragonmalo->get_ataque(), 500);
		dragonreconvertido->set_domado(true);
		evaluar_carac_dragon(dragonreconvertido);
		cout << "Se ha domado al dragon MALO con nombre: " << dragonmalo->get_Dnombre() << "." << " Ahora es un dragon BUENO. " << endl;
		incorporarDragon(dragonreconvertido);
		entrenarDragon(dragonreconvertido);
		delete dragonmalo;
	}
	else
		throw new exception("No es posible domar a este dragon. Pertenece a los dragones malos duros de domar, mejor evitarlo."); // esto si el dragon MALO no es susceptible, dragonmalodomable == false
}

void cJinetes::entrenarDragon(cDragon* dragon)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr)
			throw new exception("No es posible entrenar a este dragon. Pertenece a los dragones malos.");
		else
			throw new exception("Error: Elemento Nulo");
	}


	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon)) {
		if (buendragon != nullptr) {
			if (buendragon->get_domado() == true) {
				buendragon->set_Dpuntoshabilidad(buendragon->get_Dpuntoshabilidad() + 25);
				buendragon->get_ataque()->set_Ddanio_porataque(buendragon->get_ataque()->get_Ddanio_por_ataque() + 15);
				cout << "El jinete " << this->nombre << " ha entrenado al dragon " << buendragon->get_Dnombre() << " exitosamente." << endl; 
				cout << buendragon->get_Dnombre() << " ha ganado 15 puntos de ataque  y 25 puntos de habilidad." << endl;
				cout << "Pasando de " << (buendragon->get_ataque()->get_Ddanio_por_ataque() - 15) << " a " << buendragon->get_ataque()->get_Ddanio_por_ataque() << " daño de ataque." << endl;
				cout << "Pasando de " << (buendragon->get_Dpuntoshabilidad() - 25) << " a " << buendragon->get_Dpuntoshabilidad() << " puntos de habilidad.";
				cout << endl;
				cout << endl;
			}
			else
				cout << "Este dragon es salvaje, debemos domarlo para poder entrenarlo!" << endl;
		}
		else
			throw new exception("Error: Elemento Nulo");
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


ostream& operator<<(ostream& out, cJinetes* jinete)
{
	cout << endl;
	out << jinete->To_string();
	return out;
}

string cJinetes::To_string()
{
	stringstream ss;
	ss << "Nombre del Jinete: " << this->nombre << endl; 
	ss << "Apodo del Jinete: " << this->JApodo << endl;
	ss << "Experiencia Actual: " << this->experiencia << endl;
	ss << "Caracteristica distinguida: " << this->JCaracteristicas << endl; 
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

