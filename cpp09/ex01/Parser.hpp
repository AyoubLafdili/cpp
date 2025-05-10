#ifndef PARSER_HPP
# define PARSER_HPP

# include <list>
# include <string>
# include <sstream>
# include <algorithm>
# include <stdexcept>

typedef std::list <std::string> LIST;

class Parser
{
	private:
		int		mDigits;
		int 	mOperators;
	
		void	parseToken(const std::string& token);
		void	validDigit(const std::string& token);
		void	tokenize(const std::string &in, LIST& holder);
	
	public:

		Parser();
		Parser(const Parser& cpy);
		Parser& operator=(const Parser& rhs);
		~Parser();
		
		bool	isDigits(const std::string& token);
		bool	isOperator(const std::string& token);
		void	parseInput(const std::string& in, LIST& holder);
};

#endif