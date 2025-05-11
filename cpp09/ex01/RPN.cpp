# include "RPN.hpp"

RPN::RPN()
{}

RPN::RPN(const RPN& cpy)
	:	mStack(cpy.mStack),
		mParser(cpy.mParser)
{}

RPN::~RPN()
{}

RPN& RPN::operator=(const RPN& rhs)
{
	if (this != &rhs)
	{
		mStack = rhs.mStack;
		mParser = rhs.mParser;
	}
	return (*this);
}

void RPN::setOperands(int& lhs, int& rhs)
{
	if (mStack.size() < 2)
		throw std::runtime_error("Calculation Failed :(");
	rhs = mStack.top();
	mStack.pop();
	lhs = mStack.top();
	mStack.pop();
}

void RPN::doOp(char op)
{
	int rhs, lhs;

	setOperands(lhs, rhs);
	switch (op)
	{
		case '+':
			mStack.push(lhs + rhs);
			break ;
		case '-':
			mStack.push(lhs - rhs);
			break ;
		case '/':
			if (!rhs)
				throw std::runtime_error("Can't devide by 0");
			mStack.push(lhs / (float)rhs);
			break ;
		case '*':
			mStack.push(lhs * rhs);
			break ;
	}
}

float RPN::toFloat(const std::string& digit)
{
	return (strtod(digit.c_str(), NULL));
}

float RPN::calculateRpnExpr(const std::string& in)
{
	LIST tokens;
	LIST::const_iterator iter;
	
	mParser.parseInput(in, tokens);
	iter = tokens.begin();
	while (iter != tokens.end())
	{
		if (mParser.isDigits(*iter))
			mStack.push(toFloat(*iter));
		else if (mParser.isOperator(*iter))
			doOp(iter->at(0));
		iter++;
	}
	return (mStack.top());
}
