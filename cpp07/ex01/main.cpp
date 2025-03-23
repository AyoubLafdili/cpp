#include <iostream>
#include "iter.hpp"

# define BL "\033[34m"
# define END "\033[0m"

template <typename T>
void print(T& elem)
{
	std::cout << elem << std::endl;
}

int main()
{
	int iArr[] = {5, 10, 100, -1000};
	std::string sArr[] = {"C++", "Fuature", "Templates"};
	const std::string cSArr[] = {"const", "const-ness", "cv-qualifier"};

	std::cout << BL << "=> Int Iter ...\n" << END;
	iter(iArr, sizeof(iArr) / sizeof(int), print<int>);
	std::cout << BL << "=> String Iter ...\n" << END;
	iter(sArr, sizeof(sArr) / sizeof(std::string), print<std::string>);
	std::cout << BL << "=> Const string Iter ...\n" << END;
	iter(cSArr, sizeof(cSArr) / sizeof(std::string), print<const std::string>);
}