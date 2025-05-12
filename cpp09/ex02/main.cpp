# include <ctime>
# include <iomanip>
# include <algorithm>
# include <stdexcept>
# include "PmergeMe.hpp"
# include "parseArgs.hpp"

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

void printElement(int& e)
{
	std::cout << e << " ";
}

void displayExecutionTime(int elementNb, double vecTime, double deqTime)
{
	std::cout << BL "Time to process a range of " << elementNb;
	std::cout << " elements with std::vector: " END;
	std::cout << std::fixed << std::setprecision(5);
	std::cout << vecTime << " s" << std::endl;
	std::cout << BL "Time to process a range of " << elementNb;
	std::cout << " elements with std::deque: " END;
	std::cout << deqTime << " s" << std::endl;
}

double runWithVector(char **av)
{
	PmergeMe			obj;
	double				time;
	std::vector <int>	iSeq;
	std::clock_t		start;
	std::vector <int>	unsortedSeq;
	
	start = std::clock();
	parseArgs(av, iSeq);
	time = (std::clock() - (double)start) / CLOCKS_PER_SEC;
	
	unsortedSeq = iSeq;

	start = std::clock();
	iSeq = obj.mergeInsertion(iSeq);
	time += (std::clock() - (double)start) / CLOCKS_PER_SEC;

	std::cout << BL "Before: " END;
	std::for_each(unsortedSeq.begin(), unsortedSeq.end(), printElement);
	std::cout << std::endl;
	std::cout << BL "After: " END;
	std::for_each(iSeq.begin(), iSeq.end(), printElement);
	std::cout << std::endl;

	return (time);
}

double runWithDeque(char **av)
{
	PmergeMe			obj;
	std::deque <int>	dSeq;
	std::clock_t		start = std::clock(),	end;

	parseArgs(av, dSeq);
	dSeq = obj.mergeInsertion(dSeq);

	end = std::clock();
	return ((double)(end - start) / CLOCKS_PER_SEC);
}

int main(int ac, char **av)
{
	double vectorTime, dequeTime;

	try
	{
		if (ac < 2)
			throw std::invalid_argument("Invalid Nb of Args");	
		vectorTime = runWithVector(av);
		dequeTime = runWithDeque(av);
		displayExecutionTime(ac -1, vectorTime, dequeTime);
	}
	catch (std::exception& e)
	{
		std::cerr << RD "Error: " END << e.what();
		std::cerr << std::endl;
		return (1);
	}
	return (0);
}