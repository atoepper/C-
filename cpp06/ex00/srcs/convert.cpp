#include "ScalarConverter.hpp"

void printSpecial(std::string const &literal)
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	if (literal == "-inf" || literal == "+inf" || literal == "nan" )
	{
		std::cout << "float: " << literal << "f" << std::endl;
		std::cout << "double: " << literal<< std::endl;
	}
	else
	{
		std::cout << "float: " << literal << std::endl;
		std::cout << "double: " << literal.substr(0, literal.length() - 1) << std::endl;
	}
}

void convertFromChar(std::string const &literal)
{
	char c;
	if (literal.length() == 1)
		c = literal[0];
	else
		c = literal[1];
	int i = static_cast<int>(c);
	
	if (std::isprint(c)) {
		std::cout << "char: '" << c << "'" << std::endl;
	} else {
		std::cout << "char: Non displayable" << std::endl;
	}

	std::cout << "int: " << i << std::endl;
	std::cout << "float: " << static_cast<float>(i) << ".0f" << std::endl;
	std::cout << "double: " << static_cast<double>(i) << ".0" << std::endl;
}

void convertFromInt(std::string const &literal)
{
	int number = std::atoi(literal.c_str());
	std::cout << "char: ";
	if (number < 0 || number > 127)
		std::cout << "impossible" << std::endl;
	else if (std::isprint(static_cast<char>(number)))
		std::cout << "'" << static_cast<char>(number) << "'" << std::endl;
	else
		std::cout << "Non displayable" << std::endl;
	std::cout << "int: " << number << std::endl;
	std::cout << "float: " << static_cast<float>(number) << ".0f" << std::endl;
	std::cout << "double: " << static_cast<double>(number) << ".0" << std::endl;
}

void convertFromFloat(std::string const &literal)
{
	float number = std::atof(literal.c_str());
	std::cout << "char: ";
	if (number < 0 || number > 127 || !std::isprint(static_cast<char>(number)))
		std::cout << "impossible" << std::endl;
	else
		std::cout << "'" << static_cast<char>(number) << "'" << std::endl;
	std::cout << "int: " << static_cast<int>(number) << std::endl;
	if (number == static_cast<int>(number))
	{
		std::cout << "float: " << number << ".0f" << std::endl;
		std::cout << "double: " << static_cast<double>(number) << ".0" << std::endl;
	}
	else
	{
		std::cout << "float: " << number << "f" << std::endl;
		std::cout << "double: " << static_cast<double>(number) << std::endl;
	}
}

void convertFromDouble(std::string const &literal)
{
	double number = std::atof(literal.c_str());
	std::cout << "char: ";
	if (number < 0 || number > 127 || !std::isprint(static_cast<char>(number)))
		std::cout << "impossible" << std::endl;
	else 
		std::cout << "'" << static_cast<char>(number) << "'" << std::endl;
	std::cout << "int: " << static_cast<int>(number) << std::endl;
	if (number == static_cast<int>(number))
	{
		std::cout << "float: " << static_cast<float>(number) << ".0f" << std::endl;
		std::cout << "double: " << number << ".0" << std::endl;
	}
	else 
	{
		std::cout << "float: " << static_cast<float>(number) << "f" << std::endl;
		std::cout << "double: " << number << std::endl;
	}
}
