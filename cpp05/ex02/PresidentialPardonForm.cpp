# include <iostream>
# include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
	:   AForm("presidential pardon", 25, 5),
		mTarget("Defualt")
{}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target)
	:   AForm("presidential pardon",  25, 5),
		mTarget(target)
{}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& cpy)
	:   AForm(cpy),
		mTarget(cpy.getTarget())
{}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs)
{
	if (this != &rhs)
	{
		mTarget = rhs.getTarget();
		AForm::operator=(rhs);
	}
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{}

std::string PresidentialPardonForm::getTarget() const
{
	return (this->mTarget);
}

void PresidentialPardonForm::execute(Bureaucrat const& executor) const
{
	try
	{
		AForm::execute(executor);
	}
	catch (std::exception& e)
	{
		throw ;
	}
	std::cout << mTarget << " has been pardoned";
	std::cout << " by Zaphod Beeblebrox" << std::endl;
}

