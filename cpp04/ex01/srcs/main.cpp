#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
	std::cout << "************Creating animals************" << std::endl;
	Animal	*animalHorde[6];
	for (int i = 0; i < 6; i++) {
		if (i < 6 / 2) {
			animalHorde[i] = new Dog(); // Polymorphic creation of Dog
		} else {
			animalHorde[i] = new Cat(); // Polymorphic creation of Cat
		}
	}

	std::cout << std::endl << "************Making sounds************" << std::endl;
	for (int i = 0; i < 6; i++) {
		animalHorde[i]->makeSound();
	}

	std::cout << std::endl << "************Deleting animals************" << std::endl;
	for (int i = 0; i < 6; i++) {
		delete animalHorde[i];
	}

	std::cout << std::endl << "************Comparing ideas************" << std::endl;
	Cat miez;
	Cat	mauz;
	std::cout << std::endl << "************Before giving ideas************" << std::endl;
	std::cout << "\tMiez' ideas: " << miez.getBrain()->getIdea(0) << std::endl;
	std::cout << "\tMauz' ideas: " << mauz.getBrain()->getIdea(0) << std::endl;
	for (int i = 0; i < 100; i++)
	{
		miez.getBrain()->setIdea(i, "Eat fish");
		mauz.getBrain()->setIdea(i, "Drink milk");
	}
	std::cout << std::endl << "************After giving ideas************" << std::endl;
	std::cout << "\tMiez' ideas: " << miez.getBrain()->getIdea(0) << std::endl;
	std::cout << "\tMauz' ideas: " << mauz.getBrain()->getIdea(0) << std::endl;

	std::cout << std::endl << "************After copying ideas************" << std::endl;
	Cat meow(miez);
	std::cout << "\tMeow's ideas: " << meow.getBrain()->getIdea(0) << std::endl;
	meow = mauz;
	std::cout << "\tMeow's ideas: " << meow.getBrain()->getIdea(0) << std::endl;

	std::cout << std::endl << "************After giving new ideas************" << std::endl;
	mauz.getBrain()->setIdea(0, "Play with kittens");
	std::cout << "\tMauz' new ideas: " << mauz.getBrain()->getIdea(0) << std::endl;
	std::cout << "\tMeow's ideas: " << meow.getBrain()->getIdea(0) << std::endl;

	return (0);
}
