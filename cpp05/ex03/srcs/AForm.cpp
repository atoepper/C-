#include "AForm.hpp"	
		
AForm::AForm(std::string const &name, int const gradeToSign, int const gradeToExecute) : _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToExecute > 150 || gradeToSign > 150)
		throw GradeTooLowException();
	if (gradeToExecute < 1 || gradeToSign < 1)
		throw GradeTooHighException();
	if (DEBUG)
		std::cout << "AForm created with name " << *this << std::endl;
}

AForm::AForm(AForm const &other) : _name(other.getName()), _signed(false), _gradeToSign(other.getGradeToSign()), _gradeToExecute(other.getGradeToExecute())
{
	std::cout << "AForm copied with name " << this << std::endl;
}
AForm::~AForm()
{
	std::cout << "AForm "<< this->_name << " deleted" << std::endl;
}

/* getters */
std::string const &AForm::getName() const
{
	return (this->_name);
}

bool AForm::isSigned() const
{
	return (this->_signed);
}

int AForm::getGradeToSign() const
{
	return (this->_gradeToSign);
}

int AForm::getGradeToExecute() const
{
	return (this->_gradeToExecute);
}

/* member functions */

void AForm::validateExecution(Bureaucrat const &executor) const
{
	if (!this->isSigned()) {
		throw FormNotSignedException();
	}
	if (executor.getGrade() > this->getGradeToExecute()) {
		throw GradeTooLowException();
	}
}

void AForm::beSigned(Bureaucrat const &signatory)
{
	if (signatory.getGrade() > this->getGradeToSign())
		throw GradeTooLowException();
	this->_signed = true;
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed!";
}

std::ostream	&operator<<(std::ostream &os, AForm const &f)
{
	return (os << f.getName() << ", grade to sign " << f.getGradeToSign() << ", grade to execute " << f.getGradeToExecute());
}
