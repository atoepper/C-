#ifndef RRFORM_HPP
# define RRFORM_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm
{
	private:
		std::string _target;
		RobotomyRequestForm &operator=(RobotomyRequestForm const &other);
	public:
		RobotomyRequestForm(std::string const &target);
		RobotomyRequestForm(RobotomyRequestForm const &other);
		~RobotomyRequestForm();

		std::string const &getTarget() const;

		void execute(Bureaucrat const &executor) const;	
};

#endif