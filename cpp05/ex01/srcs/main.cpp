#include "Bureaucrat.hpp"
#include "Form.hpp"

int main (void)
{
	std::cout << "**********Example with fitting grade***********" <<std::endl;
	try
	{
		Bureaucrat b1("Alice", 3);
		std::cout << b1 << std::endl;
		Form f1("'switch all lights off'", 4, 6);
		std::cout << f1 << std::endl;
		b1.signForm(f1);
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n**********Example without fitting grade********" <<std::endl;
	try
	{
		Bureaucrat b2("Bob", 146);
		std::cout << b2 << std::endl;
		Form f2("'close the front door'", 112, 134);
		std::cout << f2 << std::endl;
		b2.signForm(f2);
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	return (0);
}
