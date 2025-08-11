#ifndef FORM_HPP
# define FORM_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <iomanip>
# include <cstring>
# include <exception>
# include "Bureaucrat.hpp"
# include "GradeTooHighException.hpp"
# include "GradeTooLowException.hpp"

class Bureaucrat;

class Form
{
	private:
		std::string const _name;
		bool _signed;
		int const _gradeToSign;
		int const _gradeToExecute;
		Form &operator=(Form const &other);
	public:
		/* constructors & destrucotr */
		Form(std::string const &name, int const gradeToSign, int const gradeToExecute);
		Form(Form const &other);
		~Form();

		/* getters */
		std::string const &getName() const;
		bool	isSigned() const;
		int getGradeToSign() const;
		int getGradeToExecute() const;

		/* member functions */
		void beSigned(Bureaucrat const &b);
};

std::ostream	&operator<<(std::ostream &os, Form const &f);

#endif