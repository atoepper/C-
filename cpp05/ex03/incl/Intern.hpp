#ifndef INTERN_HPP
# define INTERN_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include "AForm.hpp"
# include <iostream>
# include <iomanip>
# include <cstring>
# include <exception>
# include "GradeTooHighException.hpp"
# include "GradeTooLowException.hpp"
# include "ShrubberyCreationForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "PresidentialPardonForm.hpp"

class Intern
{
	private:
		Intern(Intern const &other);
		Intern &operator=(Intern const &other);
	public:
		Intern();
		~Intern();

		AForm *makeForm(std::string const &formName, std::string const &target);
};

#endif