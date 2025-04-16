# include <list>
# include <vector>
# include <iostream>
# include "easyfind.hpp"

# define RD "\033[31m"
# define BL "\033[34m"
# define GR "\033[32m"
# define END "\033[0m"

# define TOFIND 20

void printElement(int nb)
{
	std::cout << nb << " ";
}

void showResult(bool status, const std::string &cType)
{
	if (!status)
	{
		std::cout << cType << ": ";
		std::cout << RD << TOFIND  << " doesn't Exist\n";
		return ;
	}
	std::cout << cType << ": ";
	std::cout << GR << TOFIND <<  " Exist";
	std::cout << END << std::endl;
}

int main()
{
	std::vector <int> vecobj;

	vecobj.push_back(10);
	vecobj.push_back(20);
	vecobj.push_back(-13);

	std::cout << BL "=> Vector Elements: [ ";
	std::for_each(vecobj.begin(), vecobj.end(), printElement);
	std::cout << "]" END << std::endl;

	std::list <int> lstobj;

	lstobj.push_front(10);
	lstobj.push_front(-54);
	lstobj.push_front(80);

	std::cout << BL "=> List Elements: [ ";
	std::for_each(lstobj.begin(), lstobj.end(), printElement);
	std::cout << " ]" END << std::endl;

	showResult(easyfind(vecobj, TOFIND), "Vector");
	showResult(easyfind(lstobj, TOFIND), "List");

	return (0);
}