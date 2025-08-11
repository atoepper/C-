
#include "Zombie.hpp"

int	main(void)
{
	int hordeSize = 7; 
	Zombie *horde = zombieHorde(hordeSize, "Frank");
	if (!horde)
		return (std::cerr << "no horde available" << std::endl, 1);
	for (int i = 0; i < hordeSize; i++)
		horde[i].announce();
	delete[] horde;
	return (0);
}
