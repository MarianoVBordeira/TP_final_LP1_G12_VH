#include "cJinetes.h"
int cJinetes::cant_jinetes = 0;



cJinetes::cJinetes(string nomJ, const cFechas* fechaNacJ, resultado resultJ, unsigned int expJ, string apodoJ, string caracteristicasJ):cPersona(nombre, fechaNacimiento, resultadoteorico, experiencia)
{
	this->JApodo = apodoJ;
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
		cout << listadragones_acargo[i]->get_Dnombre() << endl;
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
		if (dragonmalo->get_dragonMaloDomable() == false)
			throw "Este dragon es de los malos, mejor evitarlo.";
		else
			if (dragonmalo != nullptr) {
				domar_dragon(dragonmalo); //MEJORAR ESTOOOOOOOOOOOOOOO
			}
	}
	else if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		if (buendragon != nullptr && buendragon->get_domado() == false)
			domar_dragon(buendragon);
}
//aca llamo a todas las funciones que consistan domar un dragon.en esta funcion verifico con dynamic cast que tipo de dragon es
//(lo hice antes pero lo rechequeo). Al llamar al resto de las funciones en esta funcion, no es necesario hacer dynamic cast en el 
//resto de las funciones

	void cJinetes::domar_dragon(cDragon * D)
{
	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(D)) 
		throw "No es posible domar a este dragon. Pertenece a los dragones malos.";

	else if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(D)) {
		if (buendragon != nullptr) {
			buendragon->set_domado(true);
			entrenarDragon(buendragon);
			evaluar_carac_dragon(buendragon);
			incorporarDragon(buendragon);
		}
	}
}

void cJinetes::entrenarDragon(cDragonBueno* dragon)
{		
	if (dragon->get_domado() == true) {
		dragon->set_Dpuntoshabilidad(dragon->get_Dpuntoshabilidad() + 25); //por que +25?????????
		dragon->get_ataque()->set_Ddanio_porataque(dragon->get_ataque()->get_Ddanio_por_ataque() + 15);
	}
	else {
		cout << "Este dragon es salvaje, debemos domarlo para poder entrenarlo!" << endl;
		//agrego domar_dragon(dragon)??
	}
}

void cJinetes::incorporarDragon(cDragonBueno* dragon)
{
	if (dragon->get_domado() == true)
		this->listadragones_acargo.push_back(dragon);
	else {
		cout << "No se puede incorporar a este dragon salvaje, es necesario domarlo previamente. " << endl;
		//agrego domar_dragon(dragon)??
	}
}
//EL QUE ESTABA ANTES ESTA MAS ABAJO!!!! EN COMENTARIO
void cJinetes::evaluar_carac_dragon(cDragonBueno* buendragon) // habria que hacer muchas mas combinaciones con el tamanio y el color. 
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
	ss << "Apodo del Jinete: " << this->get_JApodo() << endl;
	ss << "Fecha de Nacimiento: " << this->get_fechaNacimiento()->imprimir() << endl;
	ss << "Experiencia Actual: " << this->get_experiencia() << endl;
	ss << endl;

	return ss.str();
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

