#include <sstream>
# include "RPN.hpp"
# include <iostream>

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

int main(int ac, char** av)
{
	try
	{
		if (ac != 2)
			throw std::runtime_error("Invalid Args");
		float result;
		RPN calculator;
		result = calculator.calculateRPN(*(++av));
		std::cout << BL << result << END << std::endl;
	}
	catch (std::exception &e)
	{
		std::cerr << RD "Error: " << e.what();
		std::cerr << END << std::endl;
		return (1);
	}
	return (0);
}