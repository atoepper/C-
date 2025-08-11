#include "Weapon.hpp"

Weapon::Weapon()
{
	if (DEBUG)
		std::cout << "Default weapon created" << std::endl;
}

Weapon::Weapon(const std::string &type) : _type(type)
{
	if (DEBUG)
		std::cout << "Weapon created with type " << this->_type << std::endl;
}

Weapon::Weapon(const Weapon &other) : _type(other.getType())
{
	if (DEBUG)
		std::cout << "Weapon copied from type " << this->_type << std::endl;
}

Weapon::~Weapon()
{
	if (DEBUG)
		std::cout << "Weapon destroyed" << std::endl;
}

std::string	const &Weapon::getType(void) const
{
	return(this->_type);
}

void	Weapon::setType(const std::string &type)
{
	this->_type = type;
}
