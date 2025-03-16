# include "ScalarConverter.hpp"

static bool signCheck(const std::string& arg)
{
	size_t idx = arg.find('-');

	if (idx == std::string::npos)
		return (false);
	if (!idx && arg.find('-', 1) == std::string::npos)
		return (false);
	return (true);
}

static bool decPtChk(const std::string& arg)
{
	int	dPointCnt = 0;
	int	idx;

	if (arg[0] == '.')
		return (true);
	for (int i = 0; arg[i]; i++)
	{
		if (!arg[i + 1] && arg[i] == '.')
			return (true);
		dPointCnt += (arg[i] == '.') ? idx = i, 1 : 0;
	}
	if (dPointCnt != 1 || !isdigit(arg[idx - 1])
			|| !isdigit(arg[idx + 1]))
		return (true);
	return (false);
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

void	charParse(const std::string& literal)
{
	if (literal.size() != 1 || isdigit(literal.at(0)))
		return ;
	ScalarConverter::literalType = CHAR;
}

void	floatParse(const std::string& arg)
{
	if (ScalarConverter::literalType != NO_TYPE)
		return ;
	if (signCheck(arg) || decPtChk(arg)
		|| arg[arg.size() - 1] != 'f')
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
