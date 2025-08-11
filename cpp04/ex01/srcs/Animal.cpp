#include "Animal.hpp"

Animal::Animal() : _type("undefined")
{
	if (DEBUG)
		std::cout << "Default animal with type " << this->_type << " created" << std::endl;
}

Animal::Animal(std::string const &type) : _type(type)
{
	if (DEBUG)
		std::cout << "Animal with type " << this->_type << " created" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other.getType())
{
	if (DEBUG)
		std::cout << "Animal with type " << this->_type << " copied" << std::endl;
}

Animal::~Animal()
{
	if (DEBUG)
		std::cout << "Animal with type " << this->_type << " destroyed" << std::endl;
}

Animal const &Animal::operator=(Animal const &other)
{
	if (DEBUG)
		std::cout << "Copy assignment for animal with type " << this->_type << " called" << std::endl;
	if (this != &other)
		this->_type = other.getType();
	return (*this);
}

const std::string &Animal::getType() const
{
	return (this->_type);
}

void Animal::setType(const std::string &type)
{
	this->_type = type;
}

void Animal::makeSound(void) const
{
	std::cout << "Animal makes " << this->_type << " sound" << std::endl;
}
