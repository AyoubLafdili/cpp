# include "RPN.hpp"
# include <iostream>

# define RD "\033[31m"
# define END "\033[0m"

int main(int ac, char** av)
{
	try
	{
		if (ac != 2 || !*(++av))
			throw std::runtime_error("Invalid Args");
		RPN calculator;
		std::cout << calculator.calculateRpnExpr(*av);
		std::cout << std::endl;
	}
	catch (std::exception& e)
	{
		std::cerr << RD "Error: " << e.what();
		std::cerr << END << std::endl;
		return (1);
	}
	return (0);
}