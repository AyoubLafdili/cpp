# include "Parser.hpp"
# include <iostream>

Parser::Parser()
	:	mDigits(0),
		mOperators(0)
{}

Parser::Parser(const Parser& cpy)
	:	mDigits(cpy.mDigits),
		mOperators(cpy.mOperators)
{}

Parser& Parser::operator=(const Parser& rhs)
{
	if (this != &rhs)
	{
		mDigits = rhs.mDigits;
		mOperators = rhs.mOperators;
	}
	return (*this);
}

void Parser::inputScann(const std::string& in)
{
	if (in.empty())
		throw std::runtime_error ("Empty input aren't allowed");
	if (in.find_first_not_of("0123456789 +-/*") != std::string::npos)
		throw std::runtime_error("Only [0-9 +-/*] allowed");
}

bool Parser::isOperator(char ch)
{
	return (ch == '+' || ch == '-' || ch == '/' || ch == '*');
}

void Parser::totalTokans(const std::string& in)
{
	for (int i = 0; in[i]; i++)
	{
		if (isdigit(in[i]))
			++mDigits;
		if (isOperator(in[i]))
			++mOperators;
	}
}

void Parser::digitScann(const std::string& in)
{
	for (int i = 0; in[i]; i++)
		if (isdigit(in[i]) && isdigit(in[i + 1]))
			throw std::runtime_error("Operands must be < 10");
}

void Parser::parseInput(const std::string& in)
{
	inputScann(in);
	digitScann(in);
	totalTokans(in);

	if (in.size() > 1 && mOperators != mDigits - 1)
		throw std::runtime_error("Missing operators Or digits");
}

Parser::~Parser()
{}