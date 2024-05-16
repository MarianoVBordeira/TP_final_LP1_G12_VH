#pragma once

enum FORMA_ATAQUE_DRAGON {
	Tierra, Aire, Fuego, cuerpoAcuerpo
};
class cFormaAtaque

{
private:

	FORMA_ATAQUE_DRAGON ataque;

public:
	cFormaAtaque(FORMA_ATAQUE_DRAGON A);
	~cFormaAtaque();
	FORMA_ATAQUE_DRAGON get_formaataque() const;
	void set_ataque(FORMA_ATAQUE_DRAGON A);
};

