
#include "Zombie.hpp"

Zombie::Zombie() 
{
	if(DEBUG)
		std::cout << "Default zombie created" << std::endl;
}

Zombie::Zombie(const std::string &name) : _name(name)
{
	if(DEBUG)
		std::cout << "Zombie " << this->_name << " created" << std::endl;
}

Zombie::Zombie(const Zombie &other) : _name(other.getName())
{
	if(DEBUG)
		std::cout << "Zombie copied from " << other.getName() << std::endl;
}

Zombie::~Zombie()
{
	if(DEBUG)
		std::cout << "Zombie " << this->_name << " destroyed" << std::endl;
}

void Zombie::announce(void) const
{
	std::cout << this->getName() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(const std::string &name)
{
	this->_name = name;
}

const std::string &Zombie::getName() const
{
	return this->_name;
}
