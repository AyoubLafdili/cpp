# include <iostream>
# include "Form.hpp"

Form::Form()
	:   mName("Default"),
		mIsSigned(false),
		mGradeToSign(1),
		mGradeToExecute(1)
{}

Form::Form(const std::string& name, int grd2Sign, int grd2Execute)
	:	mName(name),
		mIsSigned(false),
		mGradeToSign(grd2Sign),
		mGradeToExecute(grd2Execute)
{	
	if (grd2Execute < 1 || grd2Sign < 1)
		throw GradeTooHightExecption();
	if (grd2Execute > 150 || grd2Sign > 150)
		throw GradeTooLowExecption();
}

Form::Form(const Form& cpy)
	:	mName(cpy.getName()),
		mIsSigned(cpy.getIsSigned()),
		mGradeToSign(cpy.getGradeToSign()),
		mGradeToExecute(cpy.getGradeToExecute())
{}

Form& Form::operator=(const Form& rhs)
{
	if (this != &rhs)
		mIsSigned = rhs.getIsSigned();
	return (*this);
}

Form::~Form()
{}

Form::GradeTooHightExecption::~GradeTooHightExecption() throw()
{}

const char* Form::GradeTooHightExecption::what() const throw()
{
	return ("Form, GRADE IS TOO HIGHT!");
}

Form::GradeTooLowExecption::~GradeTooLowExecption() throw()
{}

const char* Form::GradeTooLowExecption::what() const throw()
{
	return ("Form, GRADE IS TOO LOW!");
}

std::string Form::getName() const
{
	return (this->mName);
}

bool Form::getIsSigned() const
{
	return (this->mIsSigned);
}

int Form::getGradeToSign() const
{
	return (this->mGradeToSign);
}

int Form::getGradeToExecute() const
{
	return (this->mGradeToExecute);
}

void Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->mGradeToSign)
		throw GradeTooLowExecption();
	this->mIsSigned = true;	
}

std::ostream &operator<< (std::ostream& out, const Form& obj)
{
	out << "name " << BL << obj.getName() << END << ";";
	out << "is signed " << BL << obj.getIsSigned() << END << ";";
	out << "grade to sign " << BL << obj.getGradeToSign() << END << ";";
	out << "grade to execute " << BL << obj.getGradeToExecute() << END;
	return (out);
}