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
	if (t.itype > 127)
		std::cout << "char: impossible\n";
	else if (!isprint(t.itype))
		std::cout << "char: Non displayable\n";
	else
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
	if (t.dtype > 127)
		std::cout << "char: impossible\n";
	else if (!isprint(t.dtype))
		std::cout << "char: Non displayable\n";
	else
	{
		t.ctype = static_cast <char>(t.dtype);
		std::cout << "char: " << t.ctype << "\n";
	}
	if (t.dtype > INT_MAX || t.dtype < INT_MIN)
		std::cout << "int: impossible\n";
	else
	{
		t.itype = static_cast<int>(t.dtype);
		std::cout << "int: " << t.itype << "\n";
	}
	if (t.dtype > __FLT_MAX__ || t.dtype < -__FLT_MAX__)
		std::cout << "float: impossible\n";
	else
	{
		t.ftype = static_cast <float>(t.dtype);
		std::cout << "float: " << std::fixed << t.ftype << "f\n";	
	}
	std::cout << "double: " << std::fixed << t.dtype << "\n";
}

void ScalarConverter::floatConversion(const std::string& arg, s_type& t)
{
	double tmp;
	tmp = strtod(arg.c_str(), NULL);
	if (tmp > __FLT_MAX__ || tmp < -__FLT_MAX__)
		return (impossible());
	t.ftype = static_cast <float> (tmp);
	if (t.ftype > 127)
		std::cout << "char: impossible\n";
	else if (!isprint(t.ftype))
		std::cout << "char: Non displayable\n";
	else
	{
		t.ctype = static_cast <char>(t.ftype);
		std::cout << "char: " << t.ctype << "\n";
	}
	if (tmp > INT_MAX || tmp < INT_MIN)
		std::cout << "int: impossible\n";
	else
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
		cpy.pop_back();
	}
	else
		std::cout << "float: " << cpy << "f\n";
	std::cout << "double: " << cpy << "\n";
}

void ScalarConverter::convert(const std::string& literal)
{
	ScalarConverter obj;
	s_type			types;

	obj.parseLiteral(literal);
	if (literalType == CHAR)
		obj.charConversion(literal, types);
	else if(literalType == INT)
		obj.intConversion(literal, types);
	else if (literalType == FLOAT)
		obj.floatConversion(literal, types);
	else if (literalType == DOUBLE)
		obj.doubleConversion(literal, types);
	else
		obj.specialConversion(literal);
}