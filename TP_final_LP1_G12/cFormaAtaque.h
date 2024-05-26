#pragma once

enum FORMA_ATAQUE_DRAGON {
	Tierra, Aire, Fuego, cuerpoAcuerpo
};
class cFormaAtaque

{
private:

	FORMA_ATAQUE_DRAGON ataque;
	unsigned int danio_por_ataque; 
public:
	cFormaAtaque(FORMA_ATAQUE_DRAGON A, unsigned int Danio);
	~cFormaAtaque();
	FORMA_ATAQUE_DRAGON get_formaataque() const;
	void set_ataque(FORMA_ATAQUE_DRAGON A);
	void set_Ddanio_porataque(unsigned int danioataque);
	unsigned int get_Ddanio_por_ataque() const;

};

