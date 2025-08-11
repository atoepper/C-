#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
	this->_catBrain = new Brain;
	if(DEBUG)
		std::cout << "Default Cat from Animal with type " << Animal::_type << " created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	this->_catBrain = new Brain(*other.getBrain());
	if(DEBUG)
		std::cout << "Cat from Animal with type " << Animal::_type << " copied." << std::endl;
}

Cat::~Cat()
{
	delete this->_catBrain;
	if(DEBUG)
		std::cout << "Cat from Animal with type " << Animal::_type << " destroyed." << std::endl;
}

Cat const &Cat::operator=(Cat const &other)
{
	if (this != &other)
	{
		delete this->_catBrain;
		this->_catBrain = new Brain(*other.getBrain());
		Animal::operator=(other);
	}
	return (*this);
}

Brain *Cat::getBrain() const
{
	return (this->_catBrain);
}

void Cat::makeSound() const
{
	std::cout << "Cat from Animal with type " << this->_type << ": Meow!" << std::endl;
}
