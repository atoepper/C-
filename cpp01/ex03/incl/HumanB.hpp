#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <iostream>
# include <cstring>
# include "Weapon.hpp"

#ifndef DEBUG
#define DEBUG 0
#endif

class HumanB{
	private:
		std::string	_name;
		Weapon 		*_weapon;
	public:
		HumanB(const std::string &name);
		~HumanB();

		const std::string &getName() const;
		const Weapon *getWeapon() const;

		void setName(const std::string &name);
		void setWeapon(Weapon &weapon);

		void attack() const;
};

#endif