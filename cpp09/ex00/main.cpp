# include "ExchangeBitcoin.hpp"

int main(int ac, char **av)
{
	try
	{
		if (ac != 2)
			throw std::runtime_error("could not open file.");
		ExchangeBitcoin obj;
		obj.makeExchange(*(++av));
	}
	catch (std::exception& e)
	{
		std::cout << RD "Error: " << e.what();
		std::cout << END << std::endl;
		return (1);
	}
	return (0);
}