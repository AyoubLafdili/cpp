# include <iostream>
# include "Intern.hpp"
# include "Bureaucrat.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "PresidentialPardonForm.hpp"

void shrubberyFunc(Intern& trainer, Bureaucrat& signer, Bureaucrat& executor)
{
	AForm*	shrubbery;
	
	std::cout << "================== shrubbery ==================\n";
	shrubbery = trainer.makeForm("shrubbery creation", "File");
	if (!shrubbery)
		return ;
	std::cout << BL << "> " << END << *shrubbery << std::endl;
	signer.signForm(*shrubbery);
	std::cout << BL << "> " << END << *shrubbery << std::endl;
	executor.executeForm(*shrubbery);
	delete shrubbery;
}

void robotomyFunc(Intern& trainer, Bureaucrat& signer, Bureaucrat& executor)
{
	AForm*	robotomy;
	
	std::cout << "================== robotomy ==================\n";
	robotomy = trainer.makeForm("robotomy request", "Bender");
	if (!robotomy)
		return ;
	std::cout << BL << "> " << END << *robotomy << std::endl;
	signer.signForm(*robotomy);
	std::cout << BL << "> " << END << *robotomy << std::endl;
	executor.executeForm(*robotomy);
	executor.executeForm(*robotomy);
	executor.executeForm(*robotomy);
	executor.executeForm(*robotomy);
	delete robotomy;
}

void presidentialFunc(Intern& trainer, Bureaucrat& signer, Bureaucrat& executor)
{
	AForm*	presidential;

	std::cout << "================== presidential ==================\n";
	presidential = trainer.makeForm("presidential pardon", "Careless");
	if (!presidential)
		return ;
	std::cout << BL << "> " << END << *presidential << std::endl;
	signer.signForm(*presidential);
	std::cout << BL << "> " << END << *presidential << std::endl;
	executor.executeForm(*presidential);
	delete presidential;
}

int main()
{
	try
	{
		Intern					trainer;
		Bureaucrat				signer("ayoub", 25);
		Bureaucrat				executor("ali", 5);

		std::cout << BL << "> " << END << signer << std::endl;
		std::cout << BL << "> " << END << executor << std::endl;

		shrubberyFunc(trainer, signer, executor);
		robotomyFunc(trainer, signer, executor);
		presidentialFunc(trainer, signer, executor);
	}
	catch (std::exception& e)
	{
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}