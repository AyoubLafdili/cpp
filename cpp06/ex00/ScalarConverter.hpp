#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <string>
# include <climits>
# include <cstdlib>
# include <cerrno>
# include <iostream>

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

	struct	s_type
	{
		char ctype;
		int itype;
		float ftype;
		double dtype;
	};

	ScalarConverter();
	void	impossible();
	bool	isValidInt(double mainType);
	bool	isValidChar(double mainType);
	bool	isValidFloat(double mainType);
	void	parseLiteral(const std::string& arg);
	void	specialConversion(const std::string& arg);
	void	intConversion(const std::string& arg, s_type& t);
	void	charConversion(const std::string& arg, s_type& t);
	void	floatConversion(const std::string& arg, s_type& t);
	void	doubleConversion(const std::string& arg, s_type& t);

	public:
		static e_type literalType;
		ScalarConverter(const ScalarConverter& cpy);
		ScalarConverter& operator=(const ScalarConverter& rhs);
		~ScalarConverter();

	static void	convert(const std::string& literal);
};

void	isSpecial(const std::string& arg);
void	floatParse(const std::string& arg);
void	doubleParse(const std::string& arg);
void	intParse(const std::string& literal);
void	charParse(const std::string& literal);

#endif