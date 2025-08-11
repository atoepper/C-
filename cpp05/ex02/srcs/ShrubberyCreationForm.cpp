#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(std::string const &target) : AForm("ShrubberyCreationForm", 145, 137), _target (target)
{
	if (DEBUG)
		std::cout << "ShrubberyCreationForm created with target " << _target << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other) : AForm(other), _target(other.getTarget())
{
	if (DEBUG)
		std::cout << "ShrubberyCreationForm created with target " << _target << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	if (DEBUG)
		std::cout << "ShrubberyCreationForm deleted" << std::endl;
}

std::string const &ShrubberyCreationForm::getTarget() const
{
	return (this->_target);
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	validateExecution(executor);

	std::ofstream ofs((_target + "_shrubbery").c_str());
	if (!ofs.is_open()) {
		throw std::ios_base::failure("Error: Unable to open file");
	}

	ofs << "   /\\" << std::endl;
	ofs << " /    \\" << std::endl;
	ofs << "  /  \\" << std::endl;
	ofs << "/______\\" << std::endl;
	ofs.close();
}