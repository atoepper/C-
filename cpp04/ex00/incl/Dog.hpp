#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Dog : public Animal
{
	public:
		Dog();
		Dog(const Dog &other);
		~Dog();

		Dog const	&operator=(Dog const &copy);

		void makeSound() const;
};

#endif