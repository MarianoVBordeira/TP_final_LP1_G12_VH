#include "cFormaAtaque.h"

cFormaAtaque::cFormaAtaque(FORMA_ATAQUE_DRAGON A) {
	this->ataque = A;
	this->set_ataque(A);

}
cFormaAtaque::~cFormaAtaque() {

}
FORMA_ATAQUE_DRAGON cFormaAtaque::get_formaataque() const {
	return this->ataque;
}

void cFormaAtaque::set_ataque(FORMA_ATAQUE_DRAGON A)
{
	this->ataque == A;
	if(A==Tierra)
		this->danio_por_ataque = 20; 
	if (A == Fuego)
		this->danio_por_ataque = 40;
	if (A == Aire)
		this->danio_por_ataque = 25;
	if (A == cuerpoAcuerpo)
		this->danio_por_ataque = 10;
}

void cFormaAtaque::set_Ddanio_porataque(unsigned int danioataque)
{
	this->danio_por_ataque = danioataque;
}

unsigned int cFormaAtaque::get_Ddanio_por_ataque() const
{
	return this->danio_por_ataque;
}
