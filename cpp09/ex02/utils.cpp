#include "PmergeMe.hpp"

void print(const std::vector <int>& v)
{
	for (int i = 0; i < (int)v.size(); ++i)
		std::cout << v[i] << " ";
	std::cout << "\n";
}


void print(const std::vector <std::pair <int, int> >& v)
{
	for (int i = 0; i < (int)v.size(); ++i)
		std::cout << "value: " << v[i].second << " | it's pair: " << v[i].first << "\n";
}

void print(const std::map <int, int>& v)
{
	std::map <int , int>::const_iterator iter = v.begin();

	while (iter  != v.end())
	{
		std::cout << "key: " <<  iter->first << " | value: " << iter->second << "\n";
		++iter;
	}
	std::cout << "\n";
}