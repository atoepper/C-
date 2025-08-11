#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <iostream>
# include <cstring>
# include "Weapon.hpp"

#ifndef DEBUG
#define DEBUG 0
#endif

class HumanA{
	private:
		std::string	_name;
		Weapon 		&_weapon;
	public:
		HumanA(const std::string &name, Weapon &weapon);
		~HumanA();

		const std::string &getName() const;
		const Weapon &getWeapon() const;

		void setName(const std::string &name);
		void setWeapon(const Weapon &weapon);

		void attack() const;
};

#endif