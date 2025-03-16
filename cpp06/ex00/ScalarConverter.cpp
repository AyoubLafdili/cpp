# include "ScalarConverter.hpp"
# include <sstream>

e_type ScalarConverter::literalType = NO_TYPE;

ScalarConverter::ScalarConverter()
{}

ScalarConverter::ScalarConverter(const ScalarConverter& cpy)
{
	*this = cpy;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs)
{
	return (static_cast<void>(rhs), *this);
}

ScalarConverter::~ScalarConverter()
{}

void ScalarConverter::impossible()
{
	std::cout << "char: impossible\n";
	std::cout << "int: impossible\n";
	std::cout << "float: impossible\n";
	std::cout << "double: impossible\n";
}

bool 	ScalarConverter::isValidChar(double mainType)
{
	if (mainType > 127)
		return (std::cout << "char: impossible\n", false);
	else if (!isprint(mainType))
		return (std::cout << "char: Non displayable\n", false);
	return (true);
}

bool ScalarConverter::isValidInt(double mainType)
{
	if (mainType > INT_MAX || mainType < INT_MIN)
		return (std::cout << "int: impossible\n", false);
	return (true);
}

bool ScalarConverter::isValidFloat(double mainType)
{
	if (mainType > __FLT_MAX__ || mainType < -__FLT_MAX__)
		return  (std::cout << "float: impossible\n", false);
	return (true);
}

void ScalarConverter::charConversion(const std::string& arg, s_type& t)
{
	t.ctype = arg.at(0);
	t.itype = static_cast <int> (t.ctype);
	t.ftype = static_cast <float> (t.ctype);
	t.dtype = static_cast <float> (t.ctype);

	if ((t.ctype >= 0 && t.ctype <= 31) || t.ctype == 127)
		std::cout << "char: Non displayable\n";
	else
		std::cout << "char: " << t.ctype << "\n";
	std::cout << "int: " << t.itype << "\n";
	std::cout << "float: " << std::fixed << t.ftype << "f\n";
	std::cout << "double: " << t.dtype << "\n";
}

void ScalarConverter::intConversion(const std::string& arg, s_type& t)
{
	std::stringstream s(arg);

	if ((s >> t.itype).fail())
		return (impossible());
	if (isValidChar(t.itype))
	{
		t.ctype = static_cast <char> (t.itype);
		std::cout << "char: " << t.ctype << "\n";
	}
	t.ftype = static_cast <float> (t.itype);
	t.dtype = static_cast <double> (t.itype);
	std::cout << "int: " << t.itype << "\n";
	std::cout << "float: " << std::fixed << t.ftype << "f\n";
	std::cout << "double: " << t.dtype << "\n";
}

void ScalarConverter::doubleConversion(const std::string& arg, s_type& t)
{
	t.dtype = strtod(arg.c_str(), NULL);
	
	if (errno == ERANGE)
		return (impossible());
	if (isValidChar(t.dtype))
	{
		t.ctype = static_cast <char>(t.dtype);
		std::cout << "char: " << t.ctype << "\n";
	}
	if (isValidInt(t.dtype))
	{
		t.itype = static_cast<int>(t.dtype);
		std::cout << "int: " << t.itype << "\n";
	}
	if (isValidFloat(t.dtype))
	{
		t.ftype = static_cast <float>(t.dtype);
		std::cout << "float: " << std::fixed << t.ftype << "f\n";	
	}
	std::cout << "double: " << std::fixed << t.dtype << "\n";
}

void ScalarConverter::floatConversion(const std::string& arg, s_type& t)
{
	double tmp = strtod(arg.c_str(), NULL);

	if (errno == ERANGE || !isValidFloat(tmp))
		return (impossible());
	t.ftype = static_cast <float> (tmp);
	if (isValidChar(t.ftype))
	{
		t.ctype = static_cast <char>(t.ftype);
		std::cout << "char: " << t.ctype << "\n";
	}
	if (isValidInt(tmp))
	{
		t.itype = static_cast<int>(t.ftype);
		std::cout << "int: " << t.itype << "\n";
	}
	std::cout << "float: " << std::fixed << t.ftype << "f\n";
	t.dtype = static_cast <double>(t.ftype);
	std::cout << "double: " << t.dtype << "\n";
}

void ScalarConverter::specialConversion(const std::string& arg)
{
	std::string cpy (arg);
	std::cout << "char: impossible\n"; 
	std::cout << "int: impossible\n";
	if (cpy == "nanf" || cpy == "-inff" || cpy == "+inff")
	{
		std::cout << "float: " << cpy << "\n";
		cpy.erase(cpy.size() - 1);
	}
	else
		std::cout << "float: " << cpy << "f\n";
	std::cout << "double: " << cpy << "\n";
}

void ScalarConverter::parseLiteral(const std::string& literal)
{
	charParse(literal);
	intParse(literal);
	floatParse(literal);
	doubleParse(literal);
	isSpecial(literal);
	if (ScalarConverter::literalType == NO_TYPE)
		throw std::invalid_argument("Invalid Literal!");
}

void ScalarConverter::convert(const std::string& literal)
{
	ScalarConverter obj;
	s_type			types;

	obj.parseLiteral(literal);
	switch (literalType)
	{
		case CHAR:
			obj.charConversion(literal, types);
			break ;
		case INT:
			obj.intConversion(literal, types);
			break ;
		case FLOAT:
			obj.floatConversion(literal, types);
			break ;
		case DOUBLE:
			obj.doubleConversion(literal, types);
			break ;
		default:
			obj.specialConversion(literal);
	}
}