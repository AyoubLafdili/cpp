#ifndef PARSER_HPP
# define PARSER_HPP

# include <algorithm>
# include <stdexcept>
# include <string>

class Parser
{
	private:
		int		mDigits;
		int 	mOperators;
		
		void	inputScann(const std::string& in);
		void	digitScann(const std::string& in);
		void	digitsAndOperatorCalc(const std::string& in);
		
		public:
		Parser();
		Parser(const Parser& cpy);
		Parser& operator=(const Parser& rhs);
		~Parser();
		
	bool	isOperator(char ch);
	void parseInput(const std::string& in);
};

#endif