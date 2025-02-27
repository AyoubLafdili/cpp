# include <iostream>
# include "Form.hpp"
# include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat	employ("Someone", 1);
		Form		form("construction request", 50, 30);
	
		std::cout << employ << std::endl;
		std::cout << form << std::endl;
		
		employ.signForm(form);
		
		std::cout << form << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}