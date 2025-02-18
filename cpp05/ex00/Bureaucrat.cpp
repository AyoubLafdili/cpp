/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 17:54:19 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:37:37 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include <iostream>

Bureaucrat::Bureaucrat()
	:	mName("Bureaucrat"),
		mGrade(1)
{}

Bureaucrat::Bureaucrat(const std::string& name, int grade)
	:	mName(name)
{
	if (grade > 150)
		throw GradeTooLowException("Given grade is too low!");
	else if (grade < 1)
		throw GradeTooHightException("Given grade is too hight!");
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

unsigned	Bureaucrat::getGrade() const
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
		throw GradeTooHightException("Grade up? Denied!");
	mGrade--;
}

void Bureaucrat::gradeDecrement()
{
	if (mGrade == 150)
		throw GradeTooLowException("Grade down? Denied!");
	mGrade++;
}


std::ostream& operator<<(std::ostream& out, const Bureaucrat& obj)
{
	out << obj.getName() << ", bureaucrat grade ";
	out << obj.getGrade() << std::endl;
	return (out);
}
