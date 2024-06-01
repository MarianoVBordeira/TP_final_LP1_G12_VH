#include "cVikingos.h"
int cVikingos::cant_vikingos = 0;

cVikingos::cVikingos(string nomV, const cFechas* fechaNacV, resultado resultV, unsigned int expV, string posicionV, unsigned int CantAsesinatosV, unsigned int danio_ataque, unsigned int vidaV) : cPersona(nombre, fechaNacimiento, resultadoteorico, experiencia) {
	this->VPosicion = posicionV;
	this->VCantAsesinatos = CantAsesinatosV;
	this->VDanioRecibido = 0; // lo seteamos en 0, seria ilogico tener daniuo recibido previo a una pelea. 
	this->Vdanio_porataque = danio_ataque;
	this->Vvida = vidaV;
	this->seguirPeleandoV = false;
	cant_vikingos++;
}

cVikingos::~cVikingos() {
	cant_vikingos--;
}

int cVikingos::get_cantvikingos()
{
	return cant_vikingos;
}

string cVikingos::To_string()
{
	stringstream ss;
	ss << "Nombre del Vikingo: " << this->get_nombre() << endl;
	ss << "Puntos de Vida del Vikingo: " << this->getVvida() << endl;
	ss << "Experiencia Actual del Vikingo: " << this->get_experiencia() << endl;
	ss << "Danio por Ataque Actual del Vikingo: " << this->get_Vdanio_porataque() << endl;
	ss << endl;

	return ss.str();
}


string cVikingos::getPosicionV() {
	return this->VPosicion;
}
unsigned int cVikingos::getVvida() const {
	return this->Vvida;
}
unsigned int cVikingos::getVCantAsesinatos() const {
	return this->VCantAsesinatos;
}

unsigned int cVikingos::get_Vdanio_porataque() const
{
	return this->Vdanio_porataque;
}

void cVikingos::set_Vdanio_porataque(unsigned int D)
{
	this->Vdanio_porataque = D;
}
void cVikingos::setPosicion(string VPosicion) {
	this->VPosicion = VPosicion;
}
void cVikingos::setVvida(unsigned int Vvida) {
	this->Vvida = Vvida;
}
void cVikingos::setVCantAsesinatos(unsigned int VcantAsesinatos) {
	this->VCantAsesinatos = VcantAsesinatos;
}


void cVikingos::atacarDragones(cDragon* dragon) {

	if (cDragonBueno* buendragon = dynamic_cast<cDragonBueno*>(dragon))
		throw "Este dragon es de los buenos, mejor no atacarlo. Puede ser uno de nuestros aliados. ";

	if (cDragonMALO* dragonmalo = dynamic_cast<cDragonMALO*>(dragon)) {
		if (dragonmalo != nullptr) {
			while (dragonmalo->get_Dpuntosvida() > 0) {
				dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->Vdanio_porataque);             // PRIMER GOLPE (si o si uno le da si lo ataca)
				cout << "Luego de quitarle: " << this->get_Vdanio_porataque() << " puntos de vida tras el primer golpe del vikingo, el Dragon Malo : " << dragonmalo->get_Dnombre() << " ha quedado con una vida total de : " << dragonmalo->get_Dpuntosvida() << endl;

				dragonmalo->elegirforma_ataque();                                                               // el dragon contragolpea su primer golpe
				this->setVvida(this->Vvida - dragonmalo->get_ataque()->get_Ddanio_por_ataque());              // el vikingo pierde vida tras el primer golpe del dragon 

				srand(time(NULL));
				unsigned int decisionVikingo = rand() % (2);           // dejamos la decision del vikingo de quedarse o huir al azar con un random que devuelve 0 o 1 

				if (decisionVikingo == 0) {                                                                      // el 0 representa quedarse en pelea. 
					this->seguirPeleandoV = true;
					while (this->Vvida > 0) {                                                                    // mientras este vivo el vikingo apuntara a asesinar al dragon
						dragonmalo->set_Dpuntosvida(dragonmalo->get_Dpuntosvida() - this->Vdanio_porataque); // se quedo, por lo que golpea al dragon. 

						srand(time(NULL));
						unsigned int decisionDragon = rand() % (2);                                               // dejamos la decision del dragon de quedarse o huir al azar con un random que devuelve 0 o 1
						if (decisionDragon == 0) {                                                            // el 0 representa que el dragon se queda en la batalla
							dragonmalo->set_seguirpeleandoD(true);
							dragonmalo->elegirforma_ataque();                                                         // el dragon contragolpea 
							this->setVvida(this->Vvida - dragonmalo->get_ataque()->get_Ddanio_por_ataque());         // le devuelve el golpe al vikingo
						}
						else
						{
							dragonmalo->retirarsedragon();                                                    // como decisionDragon == 1, el dragon huye
						}
					}
					if (this->Vvida <= 0) {
						this->bajaVikingo();
						cout << "El vikingo: " << this->get_nombre() << " a fallecido en combate en manos deñ dragon MALO: " << dragonmalo->get_Dnombre() << " utilizando su ataque de: " << dragonmalo->get_ataque()->get_formaataque() << endl;
					}


				}
				else
				{
					this->retirarse(); // decisionVikingo == 1 osea huye
				}
			} if (dragonmalo->get_Dpuntosvida() <= 0) {
				dragonmalo->bajadragon();
				cout << "El Dragon Malo: " << dragonmalo->get_Dnombre() << " a fallecido en combate en manos vikingo: " << this->get_nombre() << endl;
				this->setVCantAsesinatos(VCantAsesinatos + 1);
			}
		}
		else throw "Error: Dragon Nulo.";
	}

}  // la condicion ´principal que verificamos es que el dragon al que se esta enfrentando el vikingo aun siga vivo, ya que ese es el objetivo del vikingo. 
// En caso de que el vikingo tras su primer golpe, decida quedarse, se queda hasta lograr acabar con el dragon porque esa es su ambicion, a menos que muera en el proceso. 







/* LO QUE ESTABA ANTES
if (dragonmalo->get_Dpuntosvida() <= 0) {
	dragonmalo->bajadragon();
	cout << "El dragon MALO: " << dragon->get_Dnombre() << " a fallecido en combate en manos de: " << this->nombre << endl;
	this->setVCantAsesinatos(this->getVCantAsesinatos() + 1);
}
	dragonmalo->retirarsedragon();
}

-----------------------------------------------------------\

if (this->getVvida() <= 0) {
	this->bajaVikingo();
	cout << "El vikingo: " << this->get_nombre() << " a fallecido en combate en manos deñ dragon MALO: " << dragonmalo->get_Dnombre() << " utilizando su ataque de: " << dragonmalo->get_ataque()->get_formaataque() << endl;
}
else {
	this->retirarseVikingo();
}
*/
void cVikingos::retirarse() {
	cout << "El vikingo: " << this->nombre << " huye de la pelea resguardarse y curar sus heridas" << endl;
	this->setVvida(this->getVvida() + 20);
	this->seguirPeleandoV = false; 
}

void cVikingos::bajaVikingo() {
	cant_vikingos--;
}


bool cVikingos::get_seguirPeleandoV() {
	return this->seguirPeleandoV;
}

/*
void cVikingos::calcularVidaVikingo() {
	int danio;
	danio = this->getVDanioReciobido()/ 3;

	if (danio >= 1)
		this->getVvida() - danio;
	else if (this->getVvida() == 0 || this->getVDanioReciobido() >= 15) {
		cout << "El vikingo" << this->get_nombre() << "ha fallecido en combate. Gana el contrincante" << endl;
	}
	else if (this->getVvida() == 1) {
		cout << this->get_nombre() << "esta con poca vida!" << endl;
		if (this->get_seguirPeleandoV() == true) {
			//ver esto
		}
		else {
			this->retirarse();
			cout << this->get_nombre() << "se retira para recuperarse de la pelea" << endl;
		}
	}
}
*/

/*
ostream& operator<<(ostream& out, cVikingos& jinete)
{
	// TODO: Insertar una instrucción "return" aquí
}
*/
