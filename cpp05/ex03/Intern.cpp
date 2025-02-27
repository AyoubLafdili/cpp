# include <iostream>
# include "Intern.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "PresidentialPardonForm.hpp"

class AForm;

Intern::Intern()
{}

Intern::Intern(const Intern& cpy)
{
	*this = cpy;
}

Intern& Intern::operator=(const Intern& cpy)
{
	return ((void)cpy, *this);
}

Intern::~Intern()
{}

AForm* Intern::presidentialCreator(const std::string& target)
{
	try
	{
		return (new PresidentialPardonForm(target));
	}
	catch(std::exception& e)
	{
		std::cout << "Allocation Failed!" << std::endl;
		return (NULL);
	}
}

AForm* Intern::robotomyCreator(const std::string& target)
{
	try
	{
		return (new RobotomyRequestForm(target));
	}
	catch(std::exception& e)
	{
		std::cout << "Allocation Failed!" << std::endl;
		return (NULL);
	}
}

AForm* Intern::shrubberyCreator(const std::string& target)
{
	try
	{
		return (new ShrubberyCreationForm(target));
	}
	catch(std::exception& e)
	{
		std::cout << "Allocation Failed!" << std::endl;
		return (NULL);
	}
}

AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
	int idx = 0;
	int size = 3;
	KeyValue forms[] = {
		{"presidential pardon", &Intern::presidentialCreator},
		{"robotomy request", &Intern::robotomyCreator},
		{"shrubbery creation", &Intern::shrubberyCreator},
	};

	while (idx < size)
	{
		if (forms[idx].formName == name)
			break ;
		idx++;
	}
	if (idx == size)
	{
		std::cout << "Form " << name;
		std::cout << " does not exist!" << std::endl;
		return (NULL);
	}
	std::cout << "Intern creates " << name << std::endl;
	return ((this->*forms[idx].maker)(target));
}