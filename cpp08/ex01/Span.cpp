# include "Span.hpp"

Span::Span()
	:	holder(),
		maxElements(0),
		storedElements(0)
{}

Span::Span(unsigned elementNb)
	:   holder(),
		maxElements(elementNb),
		storedElements(0)
{}

Span::Span(const Span& cpy)
	: holder(cpy.holder),
	maxElements(cpy.maxElements),
	storedElements(cpy.storedElements)
{}

Span& Span::operator=(const Span& rhs)
{
	if (this != &rhs)
	{
		holder = rhs.holder;
		maxElements = rhs.maxElements;
		storedElements = rhs.storedElements;
	}
	return (*this);
}

Span::~Span()
{}

void	Span::addNumber(int nb)
{
	if (storedElements == maxElements)
		throw std::out_of_range("AddNumber: Range limit exceeded!");
	holder.push_back(nb);
	storedElements++;
}

int     Span::longestSpan()
{
	int min, max;

	if (storedElements <= 1)
		throw std::length_error("No span can be found!");
	max = *max_element(holder.begin(), holder.end());
	min = *min_element(holder.begin(), holder.end());
	return (max - min);
}

int     Span::shortestSpan()
{
	int min, tmp;
	std::vector <int>::iterator iter1, iter2;

	if (storedElements <= 1)
		throw std::length_error("No span can be found!");
	iter1 = holder.begin();
	min = *max_element(iter1, holder.end());
	while (iter1 != holder.end())
	{
		iter2 = iter1 + 1;
		while (iter2 != holder.end())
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
	int availbleRange = maxElements - storedElements;
	int givenRange = end - begin;

	if (!givenRange || givenRange > availbleRange)
		throw std::range_error("FillSpan: range empty or too large.");
	holder.insert(holder.begin() + storedElements, begin, end);
	storedElements += givenRange;
}

void Span::operator()(int nb)
{
	std::cout << nb << " ";
}

void Span::printElements()
{
	std::cout << BL "Span Element: [ " END;
	for_each(holder.begin(), holder.end(), Span());
	std::cout << BL "]" END << std::endl;
}