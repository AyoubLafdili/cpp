#ifndef PARSEDB_HPP
# define PARSEDB_HPP

# include <fstream>
# include <string>
# include <map>

class ParseDb
{
	public:
		typedef	std::multimap <std::pair<std::string, std::string>, float> CONTAINER;

		ParseDb();
		ParseDb(const ParseDb& cpy);
		ParseDb& operator=(const ParseDb& rhs);
		~ParseDb();
		
		bool		isEmpty();
		CONTAINER	fillDb(const std::string& filename);

	private:
		CONTAINER	usrContainer;
		void		parseLine(std::string& line);
		void		parseDate(const std::string& line);
		void		parseValue(const std::string& line);
		#endif
		
};
