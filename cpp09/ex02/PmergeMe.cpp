# include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe(const PmergeMe& cpy)
	: highIdxs(cpy.highIdxs)
{}

PmergeMe& PmergeMe::operator=(const PmergeMe& rhs)
{
	if (this != &rhs)
		highIdxs = rhs.highIdxs;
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

void PmergeMe::setBiggerIdx(const IVECTOR& highers)
{
	int size = highers.size();

	for (int i = 0; i < size; ++i)
		highIdxs[highers[i]] = i;
}

void PmergeMe::swap(int& a, int& b)
{
	int tmp;

	tmp = a;
	a = b;
	b = tmp;
}

void	PmergeMe::pairwiseCompare(IVECTOR& highers, PAIRVECTOR& lowers)
{
	for (size_t i = 0; i < lowers.size(); ++i)
	{
		if (highers[i] < lowers[i].second)
		{
			lowers[i].first = lowers[i].second;
			lowers[i].second = highers[i];
			highers[i] = lowers[i].first;
		}
	}
}

void PmergeMe::makePairs(const IVECTOR &origin, IVECTOR& l1, PAIRVECTOR& l2)
{
	int size = origin.size();
	
	for  (int i = 0; i < size; i += 2)
	{
		l1.push_back(origin[i]);
		if (i + 1 < size)
			l2.push_back(std::make_pair(origin[i], origin[i + 1]));
	}
}

int PmergeMe::getJacSeq(int n)
{
	if (n == 0)
		return (0);
	else if (n == 1)
		return (1);
	return (getJacSeq(n - 1) + (2 * getJacSeq(n - 2)));
}

void PmergeMe::generateJacSeq(IVECTOR& jacSeq, int size)
{
	int n = 2, jSeq = 0;

	jacSeq.push_back(0);
	while (jSeq < size)
	{
		jSeq = getJacSeq(n++);
		jacSeq.push_back(jSeq);
	}
}

PmergeMe::IVECTOR PmergeMe::creatBatch(int pSeq, int currSeq)
{
	IVECTOR batch;

	if (currSeq > 0)
		while (currSeq > pSeq)
		{
			batch.push_back(currSeq);
			currSeq--;
		}
	else
		batch.push_back(0);
	return (batch);
}

void PmergeMe::insertBatch(IVECTOR& mChain, PAIRVECTOR& pChain, const IVECTOR& batch)
{
	size_t	pos, idx;

	for (size_t i = 0; i < batch.size(); ++i)
	{
		idx = batch[i];
		if (idx >= pChain.size())
			continue ;
		pos = binarySearch(mChain, 0, highIdxs[pChain[idx].first], pChain[idx].second);
		mChain.insert(mChain.begin() + pos, pChain[idx].second);
		highIdxs[pChain[idx].second] = pos;
		for (size_t j = pos + 1; j < mChain.size(); j++)
			highIdxs[mChain[j]]++;
	}
}
void PmergeMe::insertSmallers(IVECTOR& mChain, PAIRVECTOR& pChain)
{
	IVECTOR	jacSeq;
	int		pSeq = 0;

	generateJacSeq(jacSeq, pChain.size());
	for (size_t i = 0; i < jacSeq.size(); ++i)
	{
		insertBatch(mChain, pChain, creatBatch(pSeq, jacSeq[i]));
		pSeq = jacSeq[i];
	}
}

PmergeMe::IVECTOR PmergeMe::mergeInsertion(IVECTOR& NbSeq)
{
	static bool isFirst = true;
	IVECTOR highers;
	PAIRVECTOR lowers;
	
	if (NbSeq.size() < 2)
		return (NbSeq);
	if (NbSeq.size() == 2)
	{
		if (NbSeq[0] > NbSeq[1])
		{
			swap(NbSeq[0], NbSeq[1]);
			highIdxs[NbSeq[0]] = 0;
			highIdxs[NbSeq[1]] = 1;
		}
		return (NbSeq);
	}
	makePairs(NbSeq, highers, lowers);
	pairwiseCompare(highers, lowers);
	if (isFirst)
		setBiggerIdx(highers);
	highers = mergeInsertion(highers);
	insertSmallers(highers, lowers);
	isFirst = false;
	return (highers);
}