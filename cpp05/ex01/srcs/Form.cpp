#include "Form.hpp"	
		
Form::Form(std::string const &name, int const gradeToSign, int const gradeToExecute) : _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (gradeToExecute > 150 || gradeToSign > 150)
		throw GradeTooLowException();
	if (gradeToExecute < 1 || gradeToSign < 1)
		throw GradeTooHighException();
	if (DEBUG)
		std::cout << "Form created with name " << *this << std::endl;
}

Form::Form(Form const &other) : _name(other.getName()), _signed(false), _gradeToSign(other.getGradeToSign()), _gradeToExecute(other.getGradeToExecute())
{
	if (DEBUG)
		std::cout << "Form copied with name " << *this << std::endl;
}
Form::~Form()
{
	if (DEBUG)
		std::cout << "Form " << _name << " deleted" << std::endl;
}

/* getters */
std::string const &Form::getName() const
{
	return (this->_name);
}

bool Form::isSigned() const
{
	return (this->_signed);
}

int Form::getGradeToSign() const
{
	return (this->_gradeToSign);
}

int Form::getGradeToExecute() const
{
	return (this->_gradeToExecute);
}

/* member functions */
void Form::beSigned(Bureaucrat const &b)
{
	if (b.getGrade() > this->_gradeToSign)
		throw GradeTooLowException();
	this->_signed = true;
}

std::ostream	&operator<<(std::ostream &os, Form const &f)
{
	return (os << f.getName() << ", grade to sign " << f.getGradeToSign() << ", grade to execute " << f.getGradeToExecute());
}