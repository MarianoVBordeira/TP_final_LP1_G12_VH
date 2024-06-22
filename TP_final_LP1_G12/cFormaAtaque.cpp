#include "cFormaAtaque.h"

cFormaAtaque::cFormaAtaque(FORMA_ATAQUE_DRAGON A, unsigned int D) {
	this->ataque = A;
	this->danio_por_ataque = D;

}
cFormaAtaque::~cFormaAtaque() {

}
FORMA_ATAQUE_DRAGON cFormaAtaque::get_formaataque() {
	return this->ataque;
}


void cFormaAtaque::set_Ddanio_porataque(unsigned int danioataque)
{
	this->danio_por_ataque = danioataque;
}

unsigned int cFormaAtaque::get_Ddanio_por_ataque() 
{
	return this->danio_por_ataque;
}
