#include "ScalarConverter.hpp"

e_type ScalarConverter::literalType = NO_TYPE;

ScalarConverter::ScalarConverter()
{}


ScalarConverter::ScalarConverter(const ScalarConverter& cpy)
{
	(void) cpy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs)
{
	return ((void) rhs, *this);
}

ScalarConverter::~ScalarConverter()
{}

void	charParse(const std::string& literal)
{
	if (literal.size() != 1)
		return ;
	ScalarConverter::literalType = CHAR;
}

void	intParse(const std::string& literal)
{
	if (ScalarConverter::literalType != NO_TYPE)
		return ;
	for (int i = 0; literal[i]; i++)
	{
		if (i == 0 && literal[i] == '-')
			continue ;
		if (!std::isdigit(literal[i]))
			return ;
	}
	ScalarConverter::literalType = INT;
}

bool signCheck(const std::string& arg)
{
	size_t idx = arg.find('-');

	if (idx == std::string::npos)
		return (false);
	if (!idx && arg.find('-', 1) == std::string::npos)
		return (false);
	return (true);
}

bool decPtChk(const std::string& arg)
{
	int dPoint = 0;

	if (arg[0] == '.')
		return (true);
	for (int i = 0; arg[i]; i++)
	{
		if (dPoint > 1 || (!arg[i + 1] && arg[i] == '.'))
			return (true);
		dPoint += (arg[i] == '.') ? 1 : 0;
	}
	return (false);
}

void	floatParse(const std::string& arg)
{
	if (ScalarConverter::literalType != NO_TYPE)
		return ;
	if (signCheck(arg) || decPtChk(arg) || arg[arg.size() - 1] != 'f')
		return ;
	for (int i = 0; arg[i]; i++)
	{
		if (arg[i] == '-' || arg[i] == '.')
			continue ;
		if (arg[i + 1] && !isdigit(arg[i]))
			return ;
	}
	ScalarConverter::literalType = FLOAT;
}

void	doubleParse(const std::string& arg)
{
	if (ScalarConverter::literalType != NO_TYPE)
		return ;
	if (signCheck(arg) || decPtChk(arg))
		return ;
	for (int i = 0; arg[i]; i++)
	{
		if (arg[i] == '-' || arg[i] == '.')
			continue ;
		if (!std::isdigit(arg[i]))
			return ;
	}
	ScalarConverter::literalType = DOUBLE;
}

void isSpecial(const std::string& arg)
{
	if (ScalarConverter::literalType != NO_TYPE)
		return ;
	if (arg != "-inf" && arg != "+inf" && arg != "nan"
		&& arg != "-inff" && arg != "+inff" && arg != "nanf")
		return ;
	ScalarConverter::literalType = SPECIAL;
}

void parseLiteral(const std::string& literal)
{
	charParse(literal);
	intParse(literal);
	floatParse(literal);
	doubleParse(literal);
	isSpecial(literal);
	if (ScalarConverter::literalType == NO_TYPE)
		throw std::invalid_argument("Invalid Literal!");
	std::cout << BL << "Yes Valid Arg\n" << END;
}

void ScalarConverter::convert(const std::string& literal)
{
	parseLiteral(literal);
}