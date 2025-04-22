#ifndef DATABASE_HPP
# define DATABASE_HPP

# include <map>
# include <string>
# include <fstream>
# include <exception>

class DataBase
{
	private:
		std::map <std::string, float> mDatabase;
		std::string	date;
		float 		value;

	public:
		DataBase();
		DataBase(const DataBase& cpy);
		DataBase& operator=(const DataBase& rhs);
		~DataBase();

	bool				dateExist(const std::string& date);
	const std::string&	getClosestDate(const std::string& date);
	float				getValue(const std::string& date);
};

#endif