#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

#ifndef DEBUG
#define DEBUG 0
#endif

class Zombie {
	public:
	Zombie();
	Zombie(const std::string &name);
	Zombie(const Zombie &other);
	~Zombie();

	void announce(void) const;
	void setName(const std::string &name);
	const std::string &getName(void) const;

	private:
	std::string _name;
};

Zombie *newZombie(std::string name);
void randomChump(std::string name);

#endif