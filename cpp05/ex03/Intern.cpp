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

AForm* Intern::presidentialFormCreation(const std::string& target) const
{
	try
	{
		return (new PresidentialPardonForm(target));
	}
	catch (std::exception& e)
	{
		std::cout << RD << "Allocation Failed!" << END;
		std::cout << std::endl;
		return (NULL);
	}
}

AForm* Intern::robotomyFormCreation(const std::string& target) const
{
	try
	{
		return (new RobotomyRequestForm(target));
	}
	catch (std::exception& e)
	{
		std::cout << RD << "Allocation Failed!" << END;
		std::cout << std::endl;
		return (NULL);
	}
}

AForm* Intern::shrubberyFormCreation(const std::string& target) const
{
	try
	{
		return (new ShrubberyCreationForm(target));
	}
	catch (std::exception& e)
	{
		std::cout << RD << "Allocation Failed!" << END;
		std::cout << std::endl;
		return (NULL);
	}
}

AForm* Intern::makeForm(const std::string& name, const std::string& target) const
{
	int idx = 0;
	int size = 3;
	Pair forms[] = {
		{"presidential pardon", &Intern::presidentialFormCreation},
		{"robotomy request", &Intern::robotomyFormCreation},
		{"shrubbery creation", &Intern::shrubberyFormCreation},
	};

	while (idx < size)
	{
		if (forms[idx].formName == name)
			break ;
		idx++;
	}
	if (idx == size)
	{
		std::cout << "Form " << BL << name << END;
		std::cout << " does not exist!" << std::endl;
		return (NULL);
	}
	std::cout << "Intern creates ";
	std::cout << BL << name << END << std::endl;
	return ((this->*forms[idx].maker)(target));
}