# include <iostream>
# include "Array.hpp"

# define RD "\033[31m"
# define END "\033[0m"
# define SZ 15

int main()
{
	try
	{
		Array <int> iArr(SZ);
		Array <std::string> sArr(SZ);
	
		for (int i = 0; i < SZ; i++)
			iArr[i] = i + 1;

		for (int i = 0; i < SZ; i++)
			sArr[i] = "StringElement";

		for (int i = 0; i < SZ; i++)
		{
			std::cout << "iArr[" << i + 1 << "]: " << iArr[i];
			std::cout << ", sArr[" << i + 1 << "]: " << sArr[i] << "\n";
		}
	}
	catch (std::bad_alloc& e)
	{
		std::cout << RD << "Error: allocation failed" << END;
		std::cout << std::endl;
		return (1);
	}
	catch (std::exception &e)
	{
		std::cout << RD << "Error: " << e.what() << END;
		std::cout << std::endl;
		return (1);
	}
	return (0);
}