#include "Cure.hpp"

Cure::Cure() : AMateria("Cure")
{
	if(DEBUG)
		std::cout << "Cure created" << std::endl;
}

Cure::~Cure()
{
	if(DEBUG)
		std::cout << "Cure destroyed" << std::endl;
}

AMateria	*Cure::clone() const
{
	Cure *newIce = new Cure;
	return (newIce);
}

void Cure::use(ICharacter &target)
{
	std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
