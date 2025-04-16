#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <iostream>
# include <stdexcept>
# include <algorithm>

# define BL "\033[34m"
# define END "\033[0m"

class Span
{
	private:
		std::vector <int>   mContainer;
		int                 mMaxElements;
		int					mStoredElements;
		typedef				const std::vector <int>::iterator ITER; 
		
	public:
		Span();
		Span(unsigned elementsNb);
		Span(const Span& cpy);
		Span& operator=(const Span& rhs);
		~Span();
	
	void	fillSpan(ITER& begin, ITER& end);
	void	addNumber(int nb);
	int		shortestSpan() const;
	int		longestSpan() const;
	void	printElements() const;
	void	operator()(int nb) const;
};

#endif