#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Cat : public Animal
{
	private:
		Brain	*_catBrain;
	public:
		Cat();
		Cat(const Cat &other);
		~Cat();

		Cat const &operator=(Cat const &other);

		Brain *getBrain() const;
		void makeSound() const;
};

#endif