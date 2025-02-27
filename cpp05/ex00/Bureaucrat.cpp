# include <iostream>
# include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat()
	:	mName("Bureaucrat"),
		mGrade(1)
{}

Bureaucrat::Bureaucrat(const std::string& name, int grade)
	:	mName(name)
{
	if (grade > 150)
		throw GradeTooLowException();
	else if (grade < 1)
		throw GradeTooHightException();
	mGrade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& cpy)
	:	mName(cpy.getName()),
		mGrade(cpy.getGrade())
{}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& rhs)
{
	if (this == &rhs)
		return (*this);
	mGrade = rhs.getGrade();
	return (*this);
}

Bureaucrat::~Bureaucrat()
{}

Bureaucrat::GradeTooLowException::~GradeTooLowException() throw()
{}

Bureaucrat::GradeTooHightException::~GradeTooHightException() throw()
{}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("GRADE TO LOW!");
}

const char* Bureaucrat::GradeTooHightException::what() const throw()
{
	return ("GRADE TO HIGHT!");
}

int	Bureaucrat::getGrade() const
{
	return (this->mGrade);
}

std::string	Bureaucrat::getName() const
{
	return (this->mName);
}

void Bureaucrat::gradeIncrement()
{
	if (mGrade == 1)
		throw GradeTooHightException();
	mGrade--;
}

void Bureaucrat::gradeDecrement()
{
	if (mGrade == 150)
		throw GradeTooLowException();
	mGrade++;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& obj)
{
	out << BL << obj.getName() << END;
	out << ", bureaucrat grade ";
	out << BL << obj.getGrade() << END;
	return (out);
}
