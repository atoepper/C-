#ifndef SCFORM_HPP
# define SCFORM_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include "AForm.hpp"
#include <fstream>

class ShrubberyCreationForm : public AForm
{
	private:
		std::string _target;
		ShrubberyCreationForm &operator=(ShrubberyCreationForm const &other);
	public:
		ShrubberyCreationForm(std::string const &target);
		ShrubberyCreationForm(ShrubberyCreationForm const &other);
		~ShrubberyCreationForm();

		std::string const &getTarget() const;

		void execute(Bureaucrat const &executor) const;	
};

#endif