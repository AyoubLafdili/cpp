# include "RPN.hpp"
# include <iostream>

RPN::RPN()
{}

RPN::RPN(const RPN& cpy)
	:	mStack(cpy.mStack),
		mParser(cpy.mParser)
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

void RPN::doOp(char ch)
{
	int rhs, lhs;

	if (mStack.size() < 2)
		throw std::runtime_error("Calculation Failed :(");
	rhs = mStack.top();
	mStack.pop();
	lhs = mStack.top();
	mStack.pop();
	switch (ch)
	{
		case '+':
			mStack.push(lhs + rhs);
			break ;
		case '-':
			mStack.push(lhs - rhs);
			break ;
		case '/':
			mStack.push(lhs / (float)rhs);
			break ;
		case '*':
			mStack.push(lhs * rhs);
			break ;
	}
}

float RPN::toFloat(const std::string& in)
{
	return (strtod(in.c_str(), NULL));
}

float RPN::calculateRPN(const std::string& in)
{
	mParser.parseInput(in);
	for (int i = 0; in[i]; i++)
	{
		if (isdigit(in[i]))
			mStack.push(toFloat(in.substr(i, 1)));
		else if (mParser.isOperator(in[i]))
			doOp(in[i]);
	}
	return (mStack.top());
}

RPN::~RPN()
{}