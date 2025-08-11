#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
	this->_dogBrain = new Brain;
	if(DEBUG)
		std::cout << "Default Dog from Animal with type " << Animal::_type << " created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	this->_dogBrain = new Brain(*other.getBrain());
	if(DEBUG)
		std::cout << "Dog from Animal with type " << Animal::_type << " copied." << std::endl;
}

Dog::~Dog()
{
	delete this->_dogBrain;
	if(DEBUG)
		std::cout << "Dog from Animal with type " << Animal::_type << " destroyed." << std::endl;
}

Dog const &Dog::operator=(Dog const &other)
{
	if (this != &other)
	{
		delete this->_dogBrain;
		this->_dogBrain = new Brain(*other.getBrain());
		Animal::operator=(other);
	}
	return (*this);
}

Brain *Dog::getBrain() const
{
	return (this->_dogBrain);
}

void Dog::makeSound() const
{
	std::cout << "Dog from Animal with type " << this->_type << ": Woof!" << std::endl;
}
