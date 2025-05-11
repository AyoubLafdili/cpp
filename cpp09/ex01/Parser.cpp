# include "Parser.hpp"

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

Parser::~Parser()
{}

bool Parser::isOperator(const std::string& token)
{
	size_t size = token.size();
	return  (size == 1 && token.find_first_not_of("+-/*") > size);
}

void Parser::validDigit(const std::string& token)
{
	int digit;
	std::stringstream s(token);
	
	s >> digit;
	if (s.fail() || digit >= 10)
		throw std::invalid_argument("Operands must be < 10");
}

bool Parser::isDigits(const std::string& token)
{
	return (token.find_first_not_of("0123456789") > token.size());
}

void Parser::parseToken(const std::string& token)
{
	if (isDigits(token))
	{
		validDigit(token);
		++mDigits;
	}
	else if (isOperator(token))
		++mOperators;
	else
		throw std::invalid_argument("Only [0-9 +-/*] allowed");
}

void Parser::tokenize(const std::string &in, LIST& tokens)
{
	std::string token;
	std::stringstream sstream(in);
	
	do
	{
		getline(sstream, token, ' ');
		if (token.empty())
			continue ;
		tokens.push_back(token);
	} while (!sstream.eof());
}

void Parser::parseInput(const std::string& in, LIST& tokens)
{
	LIST::const_iterator iter;
	
	tokenize(in, tokens);
	iter = tokens.begin();
	while (iter != tokens.end())
	{
		parseToken(*iter);
		iter++;
	}
	if (mOperators != mDigits - 1)
		throw std::invalid_argument("Missing operators Or digits");	
}