#ifndef GTLE_HPP
# define GTLE_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <iomanip>
# include <cstring>
# include <exception>
		
class GradeTooLowException: public std::exception
{
	public:
		GradeTooLowException();
		~GradeTooLowException() throw();
		virtual const char *what(void) const throw();
};

#endif