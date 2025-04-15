#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <stdexcept>
# include <algorithm>
# include <iostream>

# define BL "\033[34m"
# define END "\033[0m"

class Span
{
	private:
		std::vector <int>   holder;
		int                 maxElements;
		int					storedElements;
		typedef				const std::vector <int>::iterator ITER; 
		
	public:
		Span();
		Span(unsigned elementsNb);
		Span(const Span& cpy);
		Span& operator=(const Span& rhs);
		~Span();
	
	void	fillSpan(ITER& begin, ITER& end);
	void	addNumber(int nb);
	int		shortestSpan();
	int		longestSpan();
	void	printElements();
	void	operator()(int nb);
};


#endif