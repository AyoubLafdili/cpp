#ifndef PARSEDB_HPP
# define PARSEDB_HPP

# include <fstream>
# include <string>
# include <cstring>
# include <cstdlib>

enum ERRTYPE
{
	NON,
	BAD_INPUT,
	TOO_LARGE,
	NOT_NUMBER,
	NOT_HEADER,
	NOT_POSITIVE,
};

class ParseDb
{
	private:
		std::string	mdate;
		float		mvalue;
		bool		isHeadr;
		ERRTYPE		mlineState;
	
		void		parseDate(const std::string& in);
		void		parseValue(const std::string& in);
		void		parseMonth(const std::string& in);
		void		parseYear(const std::string& in);
		void		parseDay(const std::string& in);
		void		parseHeader(const std::string& head);

	public:

		ParseDb();
		ParseDb(const ParseDb& cpy);
		ParseDb& operator=(const ParseDb& rhs);
		~ParseDb();
	
		std::string	getDate() const;
		float		getValue() const;
		ERRTYPE		getLineState() const;
		ERRTYPE		parseLine(const std::string& line);
};

#endif