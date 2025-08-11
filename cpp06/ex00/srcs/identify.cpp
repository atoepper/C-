#include "ScalarConverter.hpp"

static bool isNumber(std::string const &str, size_t start, size_t end)
{
	while (start < end && str[start])
	{
		if (!isdigit(str[start]))
			return false;
		start++;
	}
	return true;
}

static bool isInt(const std::string& str)
{
	if (str.empty()) return false;

	size_t pos = 0;
	bool isNegative = false;

	// Handle sign
	if (str[pos] == '+' || str[pos] == '-')
	{
		isNegative = (str[pos] == '-');
		pos++;
	}

	if (pos == str.length() || !isNumber(str, pos, str.length()))
		return false;

	std::string numberPart = str.substr(pos);

	// Check length
	if (numberPart.length() > 10)
		return false;

	if (numberPart.length() == 10)
	{
		std::string intMax = "2147483647";
		std::string intMin = "2147483648"; // Absolute INT_MIN

		if ((!isNegative && numberPart > intMax) || (isNegative && numberPart > intMin))
			return false;
	}

	return true;
}



static bool isFloat(std::string const &str)
{
	if (str.empty()) 
		return false;

	size_t len = str.length();
	size_t start = 0;

	/* step over sign */
	if (str[start] == '+' || str[start] == '-')
		start++;
	if (start >= len)
		return false;
	/* check for f identifier */
	if (str[len - 1] != 'f') 
		return false;
	/* check for dot */
	size_t pos = str.find('.');
	if (pos == std::string::npos)
		return false;
	/* check if particle for and after dot is a number */
	if (!isNumber(str, start, pos) || !isNumber(str, pos + 1, len - 1))
		return false;
	/* range check */
	std::string temp = str.substr(0, len - 1);
	double val = atof(temp.c_str());  
	const double floatMin = -3.402823466e+38;  // -FLT_MAX
	const double floatMax =  3.402823466e+38;  // FLT_MAX
	if (val < floatMin || val > floatMax)
		return false;
	return true;
}

static bool isDouble(const std::string& str)
{
	if (str.empty())
		return false;

	size_t len = str.length();
	size_t start = 0;

	if (str[start] == '+' || str[start] == '-')
		start++;
	if (start >= len) 
		return false;
	size_t pos = str.find('.');
	if (pos == std::string::npos)
		return false; 
	if (!isNumber(str, start, pos) || !isNumber(str, pos + 1, len))
		return false;
	std::string temp = str; 
	double val = atof(temp.c_str()); 
	const double doubleMin = -1.7976931348623157e+308;  // -DBL_MAX
	const double doubleMax =  1.7976931348623157e+308;  // DBL_MAX
	if (val < doubleMin || val > doubleMax)
		return false;
	return true;
}


e_type identify(const std::string& literal)
{
	size_t len = literal.length();
	
	if (literal == "-inff" || literal == "+inff" || literal == "nanf" ||
		literal == "-inf" || literal == "+inf" || literal == "nan")
		return SPECIAL;
	else if ((len == 1 && !isdigit(literal[0])) ||
		(len == 3 && literal[0] == '\'' && literal[2] == '\''))
		return CHAR;
	else if (isInt (literal))
		return INT;
	else if (isFloat (literal))
		return FLOAT;
	else if (isDouble (literal))
		return DOUBLE;
	return INVALID;
}
