#ifndef GTHE_HPP
# define GTHE_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <iomanip>
# include <cstring>
# include <exception>

class GradeTooHighException: public std::exception
{	
	public:
		GradeTooHighException();
		~GradeTooHighException() throw();
		virtual const char *what(void) const throw();
};

#endif