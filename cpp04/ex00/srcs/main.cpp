#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main(void)
{
	{
		std::cout << "*********Animal, Dog and Cat*********" << std::endl;
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound(); //will output the cat sound!
		j->makeSound();
		meta->makeSound();
		std::cout << std::endl;
		delete meta;
		delete i;
		delete j;
	}
	{
		std::cout << std::endl << "**********WrongAnimal, and WrongCat**********" << std::endl;
		const WrongAnimal* wrongmeta = new WrongAnimal();
		const WrongAnimal* wrongCat1 = new WrongCat();
		const WrongCat* wrongCat2 = new WrongCat();
		std::cout << wrongCat1->getType() << " " << std::endl;
		wrongmeta->makeSound();
		wrongCat1->makeSound();
		wrongCat2->makeSound();
		std::cout << std::endl;
		delete wrongmeta;
		std::cout << std::endl;
		delete wrongCat1;
		std::cout << std::endl;
		delete wrongCat2;
	}
	return (0);
}