# include <iostream>
# include "AForm.hpp"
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
	return ("Bureaucrat, GRADE TO LOW!");
}

const char* Bureaucrat::GradeTooHightException::what() const throw()
{
	return ("Bureaucrat, GRADE TO HIGHT!");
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

void Bureaucrat::signForm(AForm& form) const
{
	std::cout << BL << "[signForm] " << END;
	try
	{
		form.beSigned(*this);
	}
	catch (const std::exception& e)
	{
		std::cout << BL << this->mName << END;
		std::cout << " couldn't sign ";
		std::cout << BL << form.getName() << END;
		std::cout << " because ";
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return ;
	}
	std::cout << BL << this->mName << END;
	std::cout << " signed ";
	std::cout << BL << form.getName() << END;
	std::cout << std::endl;
}

void Bureaucrat::executeForm(AForm const& form) const
{
	std::cout << BL << "[executeForm] " << END;
	try
	{
		form.execute(*this);
	}
	catch(std::exception& e)
	{
		std::cout << BL << this->mName << END;
		std::cout << " couldn't execute ";
		std::cout << BL << form.getName() << END;
		std::cout << " becuase ";
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return ;
	}
	std::cout << BL << this->mName << END;
	std::cout << " execute ";
	std::cout << BL << form.getName() << END;
	std::cout << std::endl;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& obj)
{
	out << BL << obj.getName() << END;
	out << ", bureaucrat grade ";
	out << BL << obj.getGrade() << END;
	return (out);
}
