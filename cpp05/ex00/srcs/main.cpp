#include "Bureaucrat.hpp"

int main (void)
{
	std::cout << "*************High grades with Alice ***************" << std::endl;
	try 
	{
		Bureaucrat b1("Alice", 2);
		std::cout << b1 << std::endl;
		std::cout << "Trying to increase grade" << std::endl;
		b1.incGrade();
		std::cout << b1 << std::endl;
		std::cout << "Trying to increase grade" << std::endl;
		b1.incGrade(); // Should throw GradeTooHighException
		std::cout << b1 << std::endl;
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}
	
	std::cout << "\n*************Low grades with Bob****************" << std::endl;
	try 
	{
		Bureaucrat b2("Bob", 149);
		std::cout << b2 << std::endl;
		std::cout << "Trying to decrease grade" << std::endl;
		b2.decGrade();
		std::cout << b2 << std::endl;
		std::cout << "Trying to decrease grade" << std::endl;
		b2.decGrade(); // Should throw GradeTooLowException
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n*************Try Charly with grade 151****************" << std::endl;
	try 
	{
		Bureaucrat b3("Charlie", 151); // Should throw GradeTooLowException
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n*************Try Diana with grade 0****************" << std::endl;
	try 
	{
		Bureaucrat b4("Diana", 0); // Should throw GradeTooHighException
	} 
	catch (const std::exception& e) 
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	return (0);
}
