#include "cFormaAtaque.h"

cFormaAtaque::cFormaAtaque(FORMA_ATAQUE_DRAGON A,unsigned int Danio) {
	this->ataque = A;
	this->danio_por_ataque = Danio; 

}
cFormaAtaque::~cFormaAtaque() {

}
FORMA_ATAQUE_DRAGON cFormaAtaque::get_formaataque() const {
	return this->ataque;
}

void cFormaAtaque::set_ataque(FORMA_ATAQUE_DRAGON A)
{
	this->ataque = A;
}

void cFormaAtaque::set_Ddanio_porataque(unsigned int danioataque)
{
	this->danio_por_ataque = danioataque; 
}

unsigned int cFormaAtaque::get_Ddanio_por_ataque() const
{
	return this->danio_por_ataque;
}
