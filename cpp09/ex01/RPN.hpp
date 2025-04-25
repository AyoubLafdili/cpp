#ifndef RPN_HPP
# define RPN_HPP

# include <stack>
# include "Parser.hpp"

class RPN
{
	private:
		std::stack <float>	mStack;
		Parser				mParser;

		void	doOp(char ch);
		float	toFloat(const std::string& ch);

	public:
		RPN();
		RPN(const RPN& cpy);
		RPN& operator= (const RPN& rhs);
		~RPN();
	
	float calculateRPN(const std::string& in);
};

#endif