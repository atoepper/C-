#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP

# include "WrongAnimal.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class WrongCat : public WrongAnimal
{
	public:
		WrongCat();
		~WrongCat();
		WrongCat(const WrongCat &other);

		WrongCat const	&operator=(WrongCat const &other);
		void makeSound() const;
};

#endif