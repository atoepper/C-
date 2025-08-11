#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <cstring>
# include <iostream>

# ifndef DEBUG
#  define DEBUG 0
# endif

class WrongAnimal
{
	protected:
		std::string	_type;
	public:
		WrongAnimal(void);
		WrongAnimal(std::string const &type);
		WrongAnimal(WrongAnimal const &other);
		~WrongAnimal();

		WrongAnimal const	&operator=(WrongAnimal const &other);

		std::string const	&getType(void) const;
		void				setType(std::string const &type);

		void				makeSound() const;
};

#endif