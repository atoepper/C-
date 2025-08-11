#include "HumanB.hpp"

HumanB::HumanB(const std::string &name) : _name(name), _weapon(NULL)
{
	if (DEBUG)
		std::cout << "Human B constructed with name " << this->_name << std::endl;
}
HumanB::~HumanB()
{
	if (DEBUG)
		std::cout << "Human B destroyed" << std::endl;
}

const std::string &HumanB::getName() const
{
	return(this->_name);
}

const Weapon *HumanB::getWeapon() const
{
	return(this->_weapon);
}

void HumanB::setName(const std::string &name)
{
	this->_name = name;
}

void HumanB::setWeapon(Weapon &weapon)
{
	this->_weapon = &weapon;
}

void HumanB::attack() const
{
	if (this->getWeapon() != NULL)
		std::cout << this->getName() << " attacks with their " << this->getWeapon()->getType() << std::endl;
	else
		std::cout << this->getName() << " attacks with their bare fists" << std::endl;
}