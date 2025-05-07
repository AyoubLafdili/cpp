# include "PmergeMe.hpp"
# include <iostream>
# include <cstdlib>

int main(int ac, char** av)
{
	PmergeMe obj;
	std::vector <int> seq;

	srand(time(NULL));
	// for (int i = 1; i <= 10; i++)
	// {
	// 	int r =  rand() % 646;
	// 	seq.push_back(r);

	// }
	//         
	seq.push_back(187);
	seq.push_back(142);
	seq.push_back(589);
	seq.push_back(373);
	seq.push_back(568);
	seq.push_back(286);
	seq.push_back(143);
	seq.push_back(362);
	seq.push_back(385);
	seq.push_back(623);

	std::cout << "Befor:\n";
	print(seq);
	std::vector<int > rvalue = obj.mergeInsertion(seq);
	std::cout << "After:\n";
	print(rvalue);
}