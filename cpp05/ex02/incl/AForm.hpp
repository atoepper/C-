#ifndef AFORM_HPP
# define AFORM_HPP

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

class AForm
{
	private:
		std::string const _name;
		bool _signed;
		int const _gradeToSign;
		int const _gradeToExecute;

		AForm &operator=(AForm const &other);

	protected:
		void validateExecution(Bureaucrat const &executor) const;

	public:
		/* constructors & destrucotr */
		AForm(std::string const &name, int const gradeToSign, int const gradeToExecute);
		AForm(AForm const &other);
		virtual ~AForm();
		/* getters */
		std::string const &getName() const;
		bool	isSigned() const;
		int getGradeToSign() const;
		int getGradeToExecute() const;

		/* member functions */
		void beSigned(Bureaucrat const &signatory);
		virtual void execute(Bureaucrat const &executor) const = 0;

		class FormNotSignedException : public std::exception
		{
			const char *what() const throw();
		};
};

std::ostream	&operator<<(std::ostream &os, AForm const &f);

#endif