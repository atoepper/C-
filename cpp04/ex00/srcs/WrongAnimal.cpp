#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("undefined")
{
	if (DEBUG)
		std::cout << "Default WrongAnimal with type " << this->_type << " created" << std::endl;
}

WrongAnimal::WrongAnimal(std::string const &type) : _type(type)
{
	if (DEBUG)
		std::cout << "WrongAnimal with type " << this->_type << " created" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : _type(other.getType())
{
	if (DEBUG)
		std::cout << "WrongAnimal with type " << this->_type << " copied" << std::endl;
}

WrongAnimal::~WrongAnimal()
{
	if (DEBUG)
		std::cout << "WrongAnimal with type " << this->_type << " destroyed" << std::endl;
}

WrongAnimal const &WrongAnimal::operator=(WrongAnimal const &other)
{
	if (DEBUG)
		std::cout << "Copy assignment for WrongAnimal with type " << this->_type << " called" << std::endl;
	if (this != &other)
		this->_type = other.getType();
	return (*this);
}

const std::string &WrongAnimal::getType() const
{
	return (this->_type);
}

void WrongAnimal::setType(const std::string &type)
{
	this->_type = type;
}

void WrongAnimal::makeSound(void) const
{
	std::cout << "WrongAnimal makes WrongAnimal sound" << std::endl;
}
