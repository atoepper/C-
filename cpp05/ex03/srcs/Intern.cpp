#include "Intern.hpp"

Intern::Intern()
{
	if (DEBUG)
		std::cout << "Intern created" << std::endl;
}
Intern::~Intern()
{
	if (DEBUG)
		std::cout << "Intern deleted" << std::endl;
}

AForm* createShrubberyForm(const std::string& target) {
    return new ShrubberyCreationForm(target);
}

AForm* createRobotomyForm(const std::string& target) {
    return new RobotomyRequestForm(target);
}

AForm* createPresidentialForm(const std::string& target) {
    return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(std::string const &formName, std::string const &target)
{
	struct FormPair 
	{
		const char* name;
		AForm* (*create)(const std::string&);
	};

	static const FormPair formPairs[] = 
	{
		{"shrubbery creation", &createShrubberyForm},
		{"robotomy request", &createRobotomyForm},
		{"presidential pardon", &createPresidentialForm}
	};

	const size_t formCount = sizeof(formPairs) / sizeof(FormPair);

	for (size_t i = 0; i < formCount; ++i)
	{
		if (formName == formPairs[i].name) 
		{
			std::cout << "Intern creates " << formName << std::endl;
			return formPairs[i].create(target);
		}
	}
	std::cerr << "Error: Form name \"" << formName << "\" does not exist." << std::endl;
	return NULL;
}