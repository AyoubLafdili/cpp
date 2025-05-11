#ifndef RPN_HPP
# define RPN_HPP

# include <stack>
# include "Parser.hpp"

class RPN
{
	private:
		std::stack <float>	mStack;
		Parser				mParser;

		void	doOp(char op);
		void 	setOperands(int& lhs, int& rhs);
		float	toFloat(const std::string& digit);

	public:
		RPN();
		RPN(const RPN& cpy);
		RPN& operator=(const RPN& rhs);
		~RPN();

	float calculateRpnExpr(const std::string& in);
};

#endif