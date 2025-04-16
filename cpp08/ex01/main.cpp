# include "Span.hpp"
# define RD "\033[31m"

int main()
{
	std::vector <int>	in;
	Span				tmp(10000);

	srand(time(NULL));
	for (int i = 1; i <= 9999; i++)
		in.push_back(rand());
	
	tmp.addNumber(94);
	try
	{
		Span sp(tmp);

		sp.fillSpan(in.begin(), in.end());
	
		sp.printElements();
	
		std::cout << BL "Shortest: " END;
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << BL "Longest: " END;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << RD << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}
