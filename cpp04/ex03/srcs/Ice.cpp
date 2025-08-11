#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
	if(DEBUG)
		std::cout << "Ice created" << std::endl;
}

Ice::~Ice()
{
	if(DEBUG)
		std::cout << "Ice destroyed" << std::endl;
}

AMateria	*Ice::clone() const
{
	Ice *newIce = new Ice;
	return (newIce);
}

void Ice::use(ICharacter &target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
