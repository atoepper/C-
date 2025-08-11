#ifndef Ice_HPP
# define Ice_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <cstring>
# include "AMateria.hpp"

class Ice : public AMateria
{
	public:
		Ice();
		~Ice();

		AMateria* clone() const;
		void use(ICharacter &target);
};

#endif