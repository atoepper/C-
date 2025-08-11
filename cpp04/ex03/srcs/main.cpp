#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "MateriaSource.hpp"

int main()
{
	MateriaSource src;
	src.learnMateria(new Ice());
	src.learnMateria(new Cure());

	Character player("Player");
	AMateria *ice = src.createMateria("ice");
	AMateria *cure = src.createMateria("cure");

	player.equip(ice);
	player.equip(cure);

	Character enemy("Enemy");

	player.use(0, enemy); // * shoots an ice bolt at Enemy *
	player.use(1, enemy); // * heals Enemy's wounds *

	return 0;
}