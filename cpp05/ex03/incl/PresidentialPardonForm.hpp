#ifndef PPFORM_HPP
# define PPFORM_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private:
		std::string _target;
		PresidentialPardonForm &operator=(PresidentialPardonForm const &other);
	public:
		PresidentialPardonForm(std::string const &target);
		PresidentialPardonForm(PresidentialPardonForm const &other);
		~PresidentialPardonForm();

		std::string const &getTarget() const;

		void execute(Bureaucrat const &executor) const;	
};

#endif