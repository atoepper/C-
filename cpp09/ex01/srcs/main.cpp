#include "RPN.hpp"

bool static isoperator(char c) 
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

int main(int argc, char** argv)
{
	if (argc != 2)
	{
		std::cerr << "Enter a RPN expression in quotes" << std::endl;
		return 1;
	}	

	char *c = argv[1];
	std::stack<int> rpnStack;
	int a, b;
	while (*c != '\0')
	{
		if (isdigit(*c))
			rpnStack.push(*c - '0');
		else if (isoperator(*c))
		{
			if(rpnStack.size() < 2)
			{
				std::cerr << "Malformed expression: not enough elements in stack" << std::endl;
				return 1;	
			}
			b = rpnStack.top();
			rpnStack.pop();
			a = rpnStack.top();
			rpnStack.pop();
			switch (*c)
			{
				case ('+'):
					rpnStack.push(a + b);
					break;
				case ('-'):
					rpnStack.push(a - b);
					break;
				case ('*'):
					rpnStack.push(a * b);
					break;
				case ('/'):
					if (b != 0)
						rpnStack.push(a / b);
					else
					{
						std::cerr << "Division by zero" << std::endl;
						return 1;
					}
					break;
				default:
					std::cerr << "Malformed expression" << std::endl;
					return 1;
			}
		}	
		else
		{
			std::cerr << "Malformed expression" << std::endl;
			return 1;
		}
		c++;
		if (*c != '\0')
		{
			if (*c != ' ')
			{
				std::cerr << "Malformed expression" << std::endl;
				return 1;
			}
			c++;
			if (*c == '\0')
			{
				std::cerr << "Malformed expression: trailing space" << std::endl;
				return 1;
			}
		}
	}
	if (rpnStack.size() != 1)
	{
		std::cerr << "Malformed expression: more than one element left in stack" << std::endl;
		return 1;
	}
	else
	std::cout << rpnStack.top() << std::endl;
	return 0;
}
