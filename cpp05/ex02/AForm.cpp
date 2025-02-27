# include <iostream>
# include "AForm.hpp"

AForm::AForm()
	:   mName("Default"),
		mIsSigned(false),
		mGradeToSign(1),
		mGradeToExecute(1)
{}

AForm::AForm(const std::string& name, int grd2Sign, int grd2Execute)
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

AForm::AForm(const AForm& cpy)
	:	mName(cpy.getName()),
		mIsSigned(cpy.getIsSigned()),
		mGradeToSign(cpy.getGradeToSign()),
		mGradeToExecute(cpy.getGradeToExecute())
{}

AForm& AForm::operator=(const AForm& rhs)
{
	if (this != &rhs)
		mIsSigned = rhs.getIsSigned();
	return (*this);
}

AForm::~AForm()
{}

AForm::GradeTooHightExecption::~GradeTooHightExecption() throw()
{}

const char* AForm::GradeTooHightExecption::what() const throw()
{
	return ("AForm, GRADE IS TOO HIGHT!");
}

AForm::GradeTooLowExecption::~GradeTooLowExecption() throw()
{}

const char* AForm::GradeTooLowExecption::what() const throw()
{
	return ("AForm, GRADE IS TOO LOW!");
}

AForm::UnsignedFormExecption::~UnsignedFormExecption() throw()
{}

const char* AForm::UnsignedFormExecption::what() const throw()
{
	return ("AForm, FORM NOT SIGNED!");
}

std::string AForm::getName() const
{
	return (this->mName);
}

bool AForm::getIsSigned() const
{
	return (this->mIsSigned);
}

int AForm::getGradeToSign() const
{
	return (this->mGradeToSign);
}

int AForm::getGradeToExecute() const
{
	return (this->mGradeToExecute);
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->mGradeToSign)
		throw GradeTooLowExecption();
	this->mIsSigned = true;	
}

void AForm::execute(Bureaucrat const& executor) const
{
	if (!mIsSigned)
		throw AForm::UnsignedFormExecption();
	if (executor.getGrade() > mGradeToExecute)
		throw AForm::GradeTooLowExecption();
}

std::ostream &operator<< (std::ostream& out, const AForm& obj)
{
	out << "name " << BL << obj.getName() << END << ";";
	out << "is signed " << BL << obj.getIsSigned() << END << ";";
	out << "grade to sign " << BL << obj.getGradeToSign() << END << ";";
	out << "grade to execute " << BL << obj.getGradeToExecute() << END;
	return (out);
}