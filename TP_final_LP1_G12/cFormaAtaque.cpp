#include "cFormaAtaque.h"

cFormaAtaque::cFormaAtaque(FORMA_ATAQUE_DRAGON A) {
	this->ataque = A;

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
