#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Cat : public Animal
{
	public:
		Cat();
		Cat(const Cat &other);
		~Cat();

		Cat const &operator=(Cat const &other);

		void makeSound() const;
};

#endif