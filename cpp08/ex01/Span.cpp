# include "Span.hpp"

Span::Span()
	:	mContainer(),
		mMaxElements(0),
		mStoredElements(0)
{}

Span::Span(unsigned elementNb)
	:   mContainer(),
		mMaxElements(elementNb),
		mStoredElements(0)
{}

Span::Span(const Span& cpy)
	: mContainer(cpy.mContainer),
	mMaxElements(cpy.mMaxElements),
	mStoredElements(cpy.mStoredElements)
{}

Span& Span::operator=(const Span& rhs)
{
	if (this != &rhs)
	{
		mContainer = rhs.mContainer;
		mMaxElements = rhs.mMaxElements;
		mStoredElements = rhs.mStoredElements;
	}
	return (*this);
}

Span::~Span()
{}

void	Span::addNumber(int nb)
{
	if (mStoredElements >= mMaxElements)
		throw std::out_of_range("AddNumber: Range limit exceeded!");
	mContainer.push_back(nb);
	mStoredElements++;
}

int     Span::longestSpan() const
{
	int min, max;

	if (mStoredElements <= 1)
		throw std::length_error("No span can be found!");
	max = *max_element(mContainer.begin(), mContainer.end());
	min = *min_element(mContainer.begin(), mContainer.end());
	return (max - min);
}

int     Span::shortestSpan() const
{
	int min, tmp;
	std::vector <int>::const_iterator iter1, iter2;

	if (mStoredElements <= 1)
		throw std::length_error("No span can be found!");
	iter1 = mContainer.begin();
	min = *max_element(iter1, mContainer.end());
	while (iter1 != mContainer.end())
	{
		iter2 = iter1 + 1;
		while (iter2 != mContainer.end())
		{
			tmp = abs(*iter1 - *iter2);
			min = (tmp < min) ? tmp : min;
			iter2++;
		}
		iter1++;
	}
	return (min);
}

void Span::fillSpan(ITER& begin, ITER& end)
{
	int availbleRange = mMaxElements - mStoredElements;
	int givenRange = end - begin;

	if (!givenRange || givenRange > availbleRange)
		throw std::range_error("FillSpan: range empty or too large.");
	mContainer.insert(mContainer.begin() + mStoredElements, begin, end);
	mStoredElements += givenRange;
}

void Span::operator()(int nb) const
{
	std::cout << nb << " ";
}

void Span::printElements() const
{
	std::cout << BL "Span Element: [ " END;
	for_each(mContainer.begin(), mContainer.end(), Span());
	std::cout << BL "]" END << std::endl;
}