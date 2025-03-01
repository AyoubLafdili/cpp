# include <iostream>
# include "Bureaucrat.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "PresidentialPardonForm.hpp"

int main()
{
	try
	{
		Bureaucrat				signer("Ayoub", 25);
		Bureaucrat				executor("Ali", 5);
		ShrubberyCreationForm	ShrubberyForm ("File");
		RobotomyRequestForm		robotomyForm ("Thrasher");
		PresidentialPardonForm	presidentialForm ("Careless");
	
		std::cout << BL << "> " << END << signer << std::endl;
		std::cout << BL << "> " << END << executor << std::endl;
		
		std::cout << BL << "> " << END << ShrubberyForm << std::endl;
		std::cout << BL << "> " << END << robotomyForm << std::endl;
		std::cout << BL << "> " << END << presidentialForm << std::endl;
		
		signer.signForm(ShrubberyForm);
		signer.signForm(robotomyForm);
		signer.signForm(presidentialForm);
		
		std::cout << BL << "> " << END << ShrubberyForm << std::endl;
		std::cout << BL << "> " << END << robotomyForm << std::endl;
		std::cout << BL << "> " << END << presidentialForm << std::endl;
		
		executor.executeForm(ShrubberyForm);
		executor.executeForm(robotomyForm);
		executor.executeForm(robotomyForm);
		executor.executeForm(robotomyForm);
		executor.executeForm(robotomyForm);
		executor.executeForm(presidentialForm);
	}
	catch (std::exception& e)
	{
		std::cout << e.what() << std::endl;
		return (1);
	}
	return (0);
}