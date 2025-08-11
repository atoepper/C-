#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <cstring>
# include "AMateria.hpp"
# include "IMateriaSource.hpp"


class MateriaSource : public IMateriaSource
{
	private:
		AMateria *_templates[4];
	public:
		MateriaSource();
		~MateriaSource();
		void learnMateria(AMateria*);
		AMateria* createMateria(std::string const &type);
};

#endif