#include "HumanA.hpp"

HumanA::HumanA(const std::string &name, Weapon &weapon) : _name(name), _weapon(weapon)
{
	if (DEBUG)
		std::cout << "Human A constructed with name " << this->_name << " and weapon of type " << this->_weapon.getType() << std::endl;
}
HumanA::~HumanA()
{
	if (DEBUG)
		std::cout << "Human A destroyed" << std::endl;
}

const std::string &HumanA::getName() const
{
	return(this->_name);
}

const Weapon &HumanA::getWeapon() const
{
	return(this->_weapon);
}

void HumanA::setName(const std::string &name)
{
	this->_name = name;
}

void HumanA::setWeapon(const Weapon &weapon)
{
	this->_weapon = weapon;
}

void HumanA::attack() const
{
	std::cout << this->getName() << " attacks with their " << this->getWeapon().getType() << std::endl;
}
