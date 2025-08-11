#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string const &target) : AForm("RobotomyRequestForm", 72, 45), _target (target)
{
	if (DEBUG)
		std::cout << "RobotomyRequestForm created with target " << _target << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const &other) : AForm(other), _target(other.getTarget())
{
	if (DEBUG)
		std::cout << "RobotomyRequestForm created with target " << _target << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	if (DEBUG)
		std::cout << "RobotomyRequestForm deleted" << std::endl;
}

std::string const &RobotomyRequestForm::getTarget() const
{
	return (this->_target);
}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	validateExecution(executor);
	srand(time(NULL));
    if (rand() % 2 == 0) {
        std::cout << _target << " has been successfully robotomized!" << std::endl;
    } else {
        std::cout << "Robotomy failed for " << _target << "!" << std::endl;
    }
}