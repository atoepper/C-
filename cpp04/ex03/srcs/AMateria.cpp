#include "AMateria.hpp"

AMateria::AMateria(std::string const &type) : _type(type)
{
	if (DEBUG)
		std::cout << "AMateria created with type " << this->_type << std::endl;
}

AMateria::AMateria(AMateria const &other) : _type(other.getType())
{
	if (DEBUG)
		std::cout << "AMateria copy created with type " << this->_type << std::endl;
}

AMateria::~AMateria()
{
	if (DEBUG)
		std::cout << "AMateria with type " << this->_type << " destroyed" << std::endl;
}

AMateria &AMateria::operator=(AMateria const &other)
{
	if (this != &other)
		this->_type = other.getType();
	return (*this);
}

std::string const & AMateria::getType() const
{
	return (this->_type);
}

// void AMateria::use(ICharacter &target)
// {

// }