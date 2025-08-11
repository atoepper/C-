#include "Base.hpp"

// Function to randomly instantiate A, B, or C and return as Base pointer
Base* generate()
{
	std::srand(static_cast<unsigned int>(std::time(0))); // Seed for randomness
	int randomChoice = std::rand() % 3; // Generate a random number between 0 and 2

	if (randomChoice == 0)
		return new A();
	else if (randomChoice == 1)
		return new B();
	else
		return new C();
}

// Identify the type of the object pointed to by Base pointer
void identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
	else
		std::cout << "Unknown type" << std::endl;
}

void identify(Base& p)
{
	try 
	{
		A& a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "A" << std::endl;
		return;
	}
	catch (...) {}

	try 
	{
		B& b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "B" << std::endl;
		return;
	} 
	catch (...) {}

	try 
	{
		C& c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "C" << std::endl;
		return;
	} 
	catch (...) {}

	std::cout << "Unknown type" << std::endl;  // Handles the case where p is not A, B, or C
}