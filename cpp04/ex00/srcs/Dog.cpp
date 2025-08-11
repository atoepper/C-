#include "Dog.hpp"

Dog::Dog(void): Animal("Dog")
{
	if(DEBUG)
		std::cout << "Default Dog from Animal with type " << Animal::_type << " created" << std::endl;
}

Dog::Dog(Dog const &other): Animal(other)
{
	if (this != &other)
		*this = other;
	if(DEBUG)
		std::cout << "Dog from Animal with type " << Animal::_type << " copied." << std::endl;
}

Dog::~Dog(void)
{
	if(DEBUG)
		std::cout << "Dog from Animal with type " << Animal::_type << " destroyed." << std::endl;
}

Dog const	&Dog::operator=(Dog const &other)
{
	if(DEBUG)
		std::cout << "Copy assignment for Dog from Animal with type " << Animal::_type << " called." << std::endl;
	Animal::operator=(other);
	return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << "Dog from Animal with type " << Animal::_type << ": \"Woof!\"" << std::endl;
}

