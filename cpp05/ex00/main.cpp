# include <iostream>
# include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat obj("Someone", 140);

		std::cout << obj << std::endl;

		for (int i = 1; i <= 10; i++)
			obj.gradeDecrement();

		std::cout << obj << std::endl;

		for (int i = 1; i <= 149; i++)
			obj.gradeIncrement();

		std::cout << obj << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}