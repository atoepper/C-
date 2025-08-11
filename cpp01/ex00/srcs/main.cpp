
#include "Zombie.hpp"

int	main(void)
{
	Zombie *heapZombie = newZombie("Lauren");
	if (!heapZombie)
		return (std::cerr << "fatal: error" << std::endl, 1);
	heapZombie->announce();
	randomChump("Ralph");
	delete heapZombie;
	return (0);
}
