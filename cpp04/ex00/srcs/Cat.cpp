#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
	if(DEBUG)
		std::cout << "Default Cat from Animal with type " << Animal::_type << " created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	if (this != &other)
		*this = other;
	if(DEBUG)
		std::cout << "Cat from Animal with type " << Animal::_type << " copied." << std::endl;
}

Cat::~Cat()
{
	if(DEBUG)
		std::cout << "Cat from Animal with type " << Animal::_type << " destroyed." << std::endl;
}

Cat const &Cat::operator=(Cat const &other)
{
	Animal::operator=(other);
	return (*this);
}

void Cat::makeSound() const
{
	std::cout << "Cat from Animal with type " << this->_type << ": Meow!" << std::endl;
}
