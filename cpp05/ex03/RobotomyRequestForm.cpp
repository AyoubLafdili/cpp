# include <ctime>
# include <cstdlib>
# include "iostream"
# include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
	:   AForm("robotomy request", 72, 45),
		mTarget("Defualt")
{
	srand(time(NULL));
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
	:   AForm("robotomy request", 72, 45),
		mTarget(target)
{
	srand(time(NULL));
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& cpy)
	:   AForm(cpy),
		mTarget(cpy.getTarget())
{}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
	if (this != &rhs)
	{
		mTarget = rhs.getTarget();
		AForm::operator=(rhs);
	}
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{}

std::string RobotomyRequestForm::getTarget() const
{
	return (this->mTarget);
}

void RobotomyRequestForm::execute(Bureaucrat const& executor) const
{

	int time_to_succes = rand();
	try
	{
		AForm::execute(executor);
	}
	catch (std::exception& e)
	{
		throw;
	}
	std::cout << "DtDtDtDtDt ..." << std::endl;
	if (time_to_succes % 2 == 0)
	{
		std::cout << mTarget << " has been robotomized";
		std::cout << " successfully by " << executor.getName();
		std::cout << std::endl;
		return ;
	}
	std::cout << "Robotomization of " << mTarget;
	std::cout << " are Failed!" << std::endl;
}