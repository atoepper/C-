#ifndef Ice_HPP
# define Ice_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <cstring>
# include "AMateria.hpp"

class Cure : public AMateria
{
	public:
		Cure();
		~Cure();

		AMateria* clone() const;
		void use(ICharacter &target);
};

#endif