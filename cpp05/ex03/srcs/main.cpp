#include "Intern.hpp"
#include "Bureaucrat.hpp"

int main()
{
	try 
	{
		Intern intern;

		std::string formName;
		std::string target;
		std::cout << "Enter form name (shrubbery creation, robotomy request, presidential pardon): ";
		std::getline(std::cin, formName);
		std::cout << "Enter target for the form: ";
		std::getline(std::cin, target);

		AForm* form = intern.makeForm(formName, target);
		if (form) 
		{
			Bureaucrat alice("Alice", 1);
			try 
			{
				form->beSigned(alice);
				alice.executeForm(*form);
			}
			catch (const std::exception& e) 
			{
				std::cerr << "Error: " << e.what() << std::endl;
			}
			delete form;
		}
	} catch (const std::exception& e) {
		std::cerr << "Unhandled exception: " << e.what() << std::endl;
	}

	return (0);
}