
#include <iostream>
#include <cstring>

int	main(void)
{
	std::string	str = "HI THIS IS BRAIN";
	std::string	*strPTR = &str;
	std::string	&strREF = str;

	std::cout << "Memory address of str:\t\t" << &str<< std::endl;
	std::cout << "Memory address held by strPTR:\t" << strPTR << std::endl;
	std::cout << "Memory address of strREF:\t" << &strREF << std::endl;

	std::cout << "Value of str:\t\t\t" << str<< std::endl;
	std::cout << "Value pointed to by strPTR:\t" << *strPTR << std::endl;
	std::cout << "Value refered to by strREF:\t" << strREF << std::endl;	
	return (0);
}
