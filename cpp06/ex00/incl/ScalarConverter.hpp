#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include <cstdlib>
#include <string>

enum e_type 
{
	SPECIAL = 0,
	CHAR = 1,
	INT = 2,
	FLOAT = 3,
	DOUBLE = 4,
	INVALID = -1
};

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter&);
		ScalarConverter& operator=(const ScalarConverter&);
		~ScalarConverter();
	public:
		static void convert(std::string const &literal);
};

e_type identify(const std::string& literal);
void printSpecial(std::string const &literal);
void convertFromChar(std::string const &literal);
void convertFromInt(std::string const &literal);
void convertFromFloat(std::string const &literal);
void convertFromDouble(std::string const &literal);



#endif
