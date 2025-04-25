#ifndef RPN_HPP
# define RPN_HPP

# include <stack>
# include "Parser.hpp"

class RPN
{
	private:
		std::stack <int>	mStack;
		Parser				mParser;

		void	doOp(char ch);
		int		toInt(const std::string& ch);

	public:
		RPN();
		RPN(const RPN& cpy);
		RPN& operator= (const RPN& rhs);
		~RPN();
	
	int calculateRPN(const std::string& in);
};

#endif