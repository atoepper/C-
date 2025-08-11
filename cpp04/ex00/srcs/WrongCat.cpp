#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
	if(DEBUG)
		std::cout << "Default WrongCat from WrongAnimal with type " << WrongAnimal::_type << " created" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other)
{
	if (this != &other)
		*this = other;
	if(DEBUG)
		std::cout << "WrongCat from WrongAnimal with type " << WrongAnimal::_type << " copied." << std::endl;
}

WrongCat::~WrongCat()
{
	if(DEBUG)
		std::cout << "WrongCat from WrongAnimal with type " << WrongAnimal::_type << " destroyed." << std::endl;
}

WrongCat const &WrongCat::operator=(WrongCat const &other)
{
	WrongAnimal::operator=(other);
	return (*this);
}

void WrongCat::makeSound() const
{
	std::cout << "WrongCat from WrongAnimal with type " << this->_type << ": Wrong Meow!" << std::endl;
}
