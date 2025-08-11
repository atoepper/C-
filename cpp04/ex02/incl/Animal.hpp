#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <cstring>
# include <iostream>
# include "Brain.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Animal{
	protected:
		std::string _type;
	public:
		Animal();
		Animal(std::string const &type);
		Animal(const Animal &other);
		virtual ~Animal();
		Animal const &operator=(Animal const &other);

		const std::string	&getType() const;
		void 				setType(const std::string &type);

		virtual void		makeSound(void) const = 0;
};

#endif
