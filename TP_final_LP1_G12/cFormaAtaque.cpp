#include "cFormaAtaque.h"

cFormaAtaque::cFormaAtaque(FORMA_ATAQUE_DRAGON A, unsigned int D) {
	this->ataque = A;
	this->danio_por_ataque = D;

}
cFormaAtaque::~cFormaAtaque() {

}
FORMA_ATAQUE_DRAGON cFormaAtaque::get_formaataque() const {
	return this->ataque;
}

unsigned int cFormaAtaque::set_ataque(FORMA_ATAQUE_DRAGON A)
{
	if (A == Tierra)
		return 20;
	if (A == Fuego)
		return  40;
	if (A == Aire)
		return  25;
	if (A == cuerpoAcuerpo)
		return  10;
}

void cFormaAtaque::set_Ddanio_porataque(unsigned int danioataque)
{
	this->danio_por_ataque = danioataque;
}

unsigned int cFormaAtaque::get_Ddanio_por_ataque() 
{
	return this->danio_por_ataque;
}
