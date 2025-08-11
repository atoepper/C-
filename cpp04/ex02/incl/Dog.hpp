#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Dog : public Animal
{
	private:
		Brain	*_dogBrain;
	public:
		Dog();
		Dog(const Dog &other);
		~Dog();

		Dog const	&operator=(Dog const &copy);

		Brain *getBrain() const;
		void makeSound() const;
};

#endif