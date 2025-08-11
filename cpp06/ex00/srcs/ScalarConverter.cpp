#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string& literal)
{
	e_type t = identify(literal);
	switch (t)
	{
	case SPECIAL:
		printSpecial(literal);
		break;
	case CHAR:
		convertFromChar(literal);
		break;
	case INT:
		convertFromInt(literal);
		break;
	case FLOAT:
		convertFromFloat(literal);
		break;
	case DOUBLE:
		convertFromDouble(literal);
		break;
	case INVALID:
		std::cout << "Invalid input" <<std::endl;
		break;
	}
}