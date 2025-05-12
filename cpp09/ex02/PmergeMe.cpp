# include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe(const PmergeMe& cpy)
	:	mPairIdxs(cpy.mPairIdxs)
{}

PmergeMe& PmergeMe::operator=(const PmergeMe& rhs)
{
	if (this != &rhs)
		mPairIdxs = rhs.mPairIdxs;
	return (*this);
}

PmergeMe::~PmergeMe()
{}

int PmergeMe::binarySearch(const IVECTOR& buf, int low, int high, int key)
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

void PmergeMe::setPairIdx(const IVECTOR& highers)
{
	int size = highers.size();
	
	for (int i = 0; i < size; ++i)
		mPairIdxs[highers[i]] = i;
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
	int n = 3, jSeq = 0;
	
	jacSeq.push_back(1);
	while (jSeq < size)
	{
		jSeq = getJacSeq(n++);
		jacSeq.push_back(jSeq);
	}
}

void PmergeMe::creatBatch(int pSeq, int currSeq, IVECTOR& pBatch)
{
	IVECTOR batch;
	
	if (currSeq > 1)
		while (currSeq > pSeq)
		{
			batch.push_back(currSeq);
			currSeq--;
		}
	else
		batch.push_back(1);
	pBatch = batch;
}

void PmergeMe::insertBatch(IVECTOR& mChain, const PAIRVECTOR& pChain, const IVECTOR& batch)
{
	size_t	pos,	idx;
	
	for (size_t i = 0; i < batch.size(); ++i)
	{
		idx = batch[i] - 1;
		if (idx >= pChain.size())
			continue ;
		pos = binarySearch(mChain, 0, mPairIdxs[pChain[idx].first], pChain[idx].second);
		mChain.insert(mChain.begin() + pos, pChain[idx].second);
		mPairIdxs[pChain[idx].second] = pos;
		for (size_t j = pos + 1; j < mChain.size(); j++)
			mPairIdxs[mChain[j]]++;
	}
}

void PmergeMe::insertPChain(IVECTOR& mChain, const PAIRVECTOR& pChain)
{
	IVECTOR	jacSeq;
	IVECTOR	batch;
	int		pSeq = 1;
	
	generateJacSeq(jacSeq, pChain.size());
	for (size_t i = 0; i < jacSeq.size(); ++i)
	{
		creatBatch(pSeq, jacSeq[i], batch);
		insertBatch(mChain, pChain, batch);
		pSeq = jacSeq[i];
	}
}

PmergeMe::IVECTOR PmergeMe::mergeInsertion(IVECTOR& NbSeq)
{
	PAIRVECTOR	lowers;
	IVECTOR		highers;
	static bool	isFirst = true;
	
	if (NbSeq.size() < 2)
	return (NbSeq);
	if (NbSeq.size() == 2)
	{
		if (NbSeq[0] > NbSeq[1])
		{
			std::swap(NbSeq[0], NbSeq[1]);
			mPairIdxs[NbSeq[0]] = 0;
			mPairIdxs[NbSeq[1]] = 1;
		}
		return (NbSeq);
	}
	makePairs(NbSeq, highers, lowers);
	pairwiseCompare(highers, lowers);
	if (isFirst)
		setPairIdx(highers);
	highers = mergeInsertion(highers);
	insertPChain(highers, lowers);
	isFirst = false;
	return (highers);
}

// DEQUE FUNCTIONS:

int PmergeMe::binarySearch(const IDEQUE& buf, int low, int high, int key)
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

void PmergeMe::setPairIdx(const IDEQUE& highers)
{
	int size = highers.size();
	
	for (int i = 0; i < size; ++i)
		mPairIdxs[highers[i]] = i;
}

void	PmergeMe::pairwiseCompare(IDEQUE& highers, PAIRDEQUE& lowers)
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

void PmergeMe::makePairs(const IDEQUE &origin, IDEQUE& l1, PAIRDEQUE& l2)
{
	int size = origin.size();
	
	for  (int i = 0; i < size; i += 2)
	{
		l1.push_back(origin[i]);
		if (i + 1 < size)
			l2.push_back(std::make_pair(origin[i], origin[i + 1]));
	}
}

void PmergeMe::generateJacSeq(IDEQUE& jacSeq, int size)
{
	int n = 3, jSeq = 0;
	
	jacSeq.push_back(1);
	while (jSeq < size)
	{
		jSeq = getJacSeq(n++);
		jacSeq.push_back(jSeq);
	}
}

void PmergeMe::creatBatch(int pSeq, int currSeq, IDEQUE& pBatch)
{
	IDEQUE	batch;
	
	if (currSeq > 1)
		while (currSeq > pSeq)
		{
			batch.push_back(currSeq);
			currSeq--;
		}
	else
		batch.push_back(1);
	pBatch = batch;
}
	
void PmergeMe::insertBatch(IDEQUE& mChain, const PAIRDEQUE& pChain, const IDEQUE& batch)
{
	size_t	pos,	idx;
	
	for (size_t i = 0; i < batch.size(); ++i)
	{
		idx = batch[i] - 1;
		if (idx >= pChain.size())
			continue ;
		pos = binarySearch(mChain, 0, mPairIdxs[pChain[idx].first], pChain[idx].second);
		mChain.insert(mChain.begin() + pos, pChain[idx].second);
		mPairIdxs[pChain[idx].second] = pos;
		for (size_t j = pos + 1; j < mChain.size(); j++)
			mPairIdxs[mChain[j]]++;
	}
}

void PmergeMe::insertPChain(IDEQUE& mChain, const PAIRDEQUE& pChain)
{
	IDEQUE	jacSeq;
	IDEQUE	batch;
	int		pSeq = 1;

	generateJacSeq(jacSeq, pChain.size());
	for (size_t i = 0; i < jacSeq.size(); ++i)
	{
		creatBatch(pSeq, jacSeq[i], batch);
		insertBatch(mChain, pChain, batch);
		pSeq = jacSeq[i];
	}
}

PmergeMe::IDEQUE PmergeMe::mergeInsertion(IDEQUE& NbSeq)
{
	PAIRDEQUE	lowers;
	IDEQUE		highers;
	static bool	isFirst = true;
	
	if (NbSeq.size() < 2)
		return (NbSeq);
	if (NbSeq.size() == 2)
	{
		if (NbSeq[0] > NbSeq[1])
		{
			std::swap(NbSeq[0], NbSeq[1]);
			mPairIdxs[NbSeq[0]] = 0;
			mPairIdxs[NbSeq[1]] = 1;
		}
		return (NbSeq);
	}
	makePairs(NbSeq, highers, lowers);
	pairwiseCompare(highers, lowers);
	if (isFirst)
		setPairIdx(highers);
	highers = mergeInsertion(highers);
	insertPChain(highers, lowers);
	isFirst = false;
	return (highers);
}