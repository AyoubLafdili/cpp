#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

# include <string>
# include <iostream>

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

enum e_type
{
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	SPECIAL,
	NO_TYPE
};

class ScalarConverter
{
	private:
	
	ScalarConverter();

	public:
		static e_type literalType;
		ScalarConverter(const ScalarConverter& cpy);
		ScalarConverter& operator=(const ScalarConverter& rhs);
		~ScalarConverter();
	
	static void convert(const std::string& literal);
};

void	isSpecial(const std::string& arg);
void	charParse(const std::string& literal);
void	intParse(const std::string& literal);
void	floatParse(const std::string& literal);
void	doubleParse(const std::string& literal);
void	parseLiteral(const std::string& arg);

#endif