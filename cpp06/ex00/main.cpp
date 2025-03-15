# include "ScalarConverter.hpp" 
# include <sstream>
# include <cstdlib>


int main(int ac, char **av)
{
	// (void)ac, (void)av;
	try
	{
		if (ac != 2 || !*av[1])
			throw std::invalid_argument("Invalid Args");
		ScalarConverter::convert(*++av);
	}
	catch (std::exception& e)
	{
		std::cout << "Converter: " << RD << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}