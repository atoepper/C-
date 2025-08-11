#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(std::string const &name, int grade) : _name(name)
{
	if (grade < 1)
		throw GradeTooHighException();

	if (grade > 150)
        throw GradeTooLowException();
    _grade = grade;
	if(DEBUG)
		std::cout << "Bureaucrat created with name " << this->_name << " and grade " << this->_grade << std::endl;
}

Bureaucrat::Bureaucrat(Bureaucrat const &other) : _name(other.getName()), _grade(other.getGrade())
{
	if(DEBUG)
		std::cout << "Bureaucrat copied with name " << this->_name << " and grade " << this->_grade << std::endl;
}

Bureaucrat::~Bureaucrat()
{
	if(DEBUG)
		std::cout << "Bureaucrat with name " << this->_name << " destroyed" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(Bureaucrat const &other)
{
	if (this != &other)
	{
		this->_grade = other.getGrade();
		if(DEBUG)
			std::cout << "Bureaucrat " << this->_name << " assigned to grade " << this->_grade << std::endl;
	}	
	return (*this);
}
		
std::string const &Bureaucrat::getName() const
{
	return (this->_name);
}
	
int	Bureaucrat::getGrade() const
{
	return (this->_grade);
}

void Bureaucrat::incGrade()
{
	if (_grade <= 1)
		throw GradeTooHighException();
	--_grade;
}

void Bureaucrat::decGrade()
{
	if (_grade >= 150)
		throw GradeTooLowException();
	++_grade;
}

void Bureaucrat::signForm(AForm &f)
{
	try
	{
		f.beSigned(*this);
		std::cout << this->_name << " signs " << f.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
				std::cout << this->_name << " cannot sign " << f.getName() << " because: " << e.what() << std::endl;
	}
}

void Bureaucrat::executeForm(AForm const &form)
{
	try 
	{
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << std::endl;
	}
	catch (std::exception const &e)
	{
		std::cerr << _name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
	}
}

std::ostream	&operator<<(std::ostream &os, Bureaucrat const &bc)
{
	return (os << bc.getName() << ", bureaucrat grade " << bc.getGrade());
}
