#ifndef PARSEDB_HPP
# define PARSEDB_HPP

# include <fstream>
# include <string>
# include <map>

enum ERRTYPE
{
	NON,
	BAD_INPUT, // bad input
	TOO_LARGE, // Too large number
	NOT_NUMBER, // value is not number
	NOT_POSITIVE,// not a positive number
};

class ParseDb
{
	private:
		// CONTAINER	usrContainer;
		std::string	date;
		float		value;
		ERRTYPE		lineState;
	
		void		parseDate(const std::string& line);
		void		parseValue(const std::string& line);
		void		parseMonth(const std::string& in);
		void		parseYear(const std::string& in);
		void		parseDay(const std::string& in);

	public:
		// typedef	std::multimap <std::pair<std::string, ERRTYPE>, float> CONTAINER;

		ParseDb();
		ParseDb(const ParseDb& cpy);
		ParseDb& operator=(const ParseDb& rhs);
		~ParseDb();

		// CONTAINER	fillDb(const std::string& filename);
		void		parseLine(std::string& line);
		std::string getDate();
		float		getValue();

		#endif
};
