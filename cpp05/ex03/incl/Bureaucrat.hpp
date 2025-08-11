#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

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

class AForm;

class Bureaucrat
{
	private:
		const	std::string _name;
		int		_grade;
	public:
		/*constructors & destructors*/
		Bureaucrat(std::string const &name, int grade);
		Bureaucrat(Bureaucrat const &other);
		~Bureaucrat();

		/* operators */
		Bureaucrat	&operator=(Bureaucrat const &other);

		/* getters */
		std::string const &getName() const;
		int			getGrade() const;

		/* main member functions */
		void incGrade();
		void decGrade();
		void signForm(AForm &f);
		void executeForm(AForm const &form);
};

std::ostream	&operator<<(std::ostream &os, Bureaucrat const &bc);

#endif