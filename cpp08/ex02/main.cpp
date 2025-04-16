# include <stack>
# include <iostream>
# include "MutantStack.hpp"
# include "printStackElements.hpp"


typedef MutantStack<int>::const_iterator ITER;

void iterate(ITER begin, ITER end)
{
	std::cout << BL "Element with iterators ..." END;
	std::cout << std::endl << " [ ";
	while (begin != end)
	{
		std::cout << *begin << " ";
		++begin;
	}
	std::cout << "]" << std::endl;
}

void fillStack(MutantStack <int>& stack)
{
	for (int i = 0; i < 20 ; i++)
		stack.push(i + 1);
}

int main()
{
	std::cout << "============= MutantStack =============\n";
	MutantStack <int> mstack;
	
	fillStack(mstack);
	
	std::cout << BL "Is empty: " END << mstack.empty() << "\n";
	std::cout << BL "Size: " END << mstack.size() << "\n";
	
	iterate(mstack.begin(), mstack.end());
	printStackElements(mstack);
	
	std::cout << "============= Stack =============\n";
	fillStack(mstack);
	std::stack <int> ostack(mstack);
	
	std::cout << BL "Is empty: " END << ostack.empty() << "\n";
	std::cout << BL "Size: " END << ostack.size() << "\n";
	
	printStackElements(ostack);
	return (0);
}