# include "PmergeMe.hpp"
# include <cstdlib>


PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe(const PmergeMe& cpy)
	: AsIndex(cpy.AsIndex)
{}

PmergeMe& PmergeMe::operator=(const PmergeMe& rhs)
{
	if (this != &rhs)
		AsIndex = rhs.AsIndex;
	return (*this);
}

PmergeMe::~PmergeMe()
{}

int PmergeMe::binarySearch(IVECTOR& buf, int low, int high, int key)
{
	int mid;

	while (low <= high)
	{
		mid = (low + high) / 2;
		if (buf[mid] == key)
			return (mid);
		else if (buf[mid] < key)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (low);
}

void PmergeMe::setBiggerIdx(const IVECTOR& biggers)
{
	for (int i = 0; i < (int)biggers.size(); ++i)
		AsIndex[biggers[i]] = i;
}

void PmergeMe::bigAndsmallFiller(const IVECTOR &origin, IVECTOR& l1, std::vector <std::pair<int ,int > >& l2)
{
	int i;
	int n = origin.size();

	for  (i = 0; i < n; i += 2)
	{
		if (i + 2 > n)
			break ;
		if (origin[i] > origin[i + 1])
		{
			l1.push_back(origin[i]);
			l2.push_back(std::make_pair(origin[i], origin[i + 1]));
		}
		else if (origin[i] < origin[i + 1])
		{
			l1.push_back(origin[i + 1]);
			l2.push_back(std::make_pair(origin[i + 1], origin[i]));
		}
	}
	if (n % 2)
		l2.push_back(std::make_pair(origin[i], origin[i]));
}




void PmergeMe::insertSmallers(IVECTOR& sorted, std::vector <std::pair<int, int> >& smallers)
{
	int pos;
	int size = sorted.size();
	IVECTOR newSorted(sorted.size() + smallers.size());

	std::copy(sorted.begin(), sorted.end(), newSorted.begin());
	for (int i = 0; i < (int)smallers.size(); ++i)
	{
		pos = binarySearch(newSorted, 0, AsIndex[smallers[i].first], smallers[i].second);
		AsIndex[smallers[i].second] = pos;
		for (int j = size; j > pos; --j)
		{
			newSorted[j] = newSorted[j - 1];
			AsIndex[newSorted[j]] = j;
		}
		size++;
		newSorted[pos] = smallers[i].second;
	}
	sorted = newSorted;
}

PmergeMe::IVECTOR PmergeMe::mergeInsertion(IVECTOR& NbSeq)
{
	static bool isFirst = true;
	std::vector <std::pair<int, int> > smallers;
	IVECTOR	sorted;
	IVECTOR biggers;
	
	if (NbSeq.size() < 2)
		return (NbSeq);
	if (NbSeq.size() == 2)
	{
		if (NbSeq[0] > NbSeq[1])
		{
			int tmp = NbSeq[0];
			NbSeq[0] = NbSeq[1];
			NbSeq[1] = tmp;
		}
		return (NbSeq);
	}
	bigAndsmallFiller(NbSeq, biggers, smallers);
	if (isFirst)
		setBiggerIdx(biggers);
	sorted = mergeInsertion(biggers);
	insertSmallers(sorted, smallers);
	isFirst = false;
	return (sorted);
}











































	// std::cout << "[BIGGER IDX]: \n";
	// print(AsIndex);
	// std::cout << "Winners: \n";
	// print(biggers);
	// std::cout << "Losers: \n";
	// print(smallers);