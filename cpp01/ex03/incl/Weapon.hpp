#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <iostream>
# include <cstring>

#ifndef DEBUG
#define DEBUG 0
#endif

class Weapon
{
	public:
	Weapon();
	Weapon(const std::string &type);
	Weapon(const Weapon &other);
	~Weapon();

	std::string	const &getType(void) const;
	void	setType(const std::string &type);

	private:
	std::string _type;
};

#endif