#ifndef DATABASE_HPP
# define DATABASE_HPP

# include <map>
# include <string>
# include <fstream>
# include <cstdlib>
# include <stdexcept>

class DataBase
{
	private:
		std::map <std::string, float> mDatabase;

	public:
		DataBase();
		DataBase(const DataBase& cpy);
		DataBase& operator=(const DataBase& rhs);
		~DataBase();

	std::string			getFirstDate() const;
	float				getValue(const std::string& date) const;
	bool				dateExist(const std::string& date) const;
	const std::string&	getClosestDate(const std::string& date) const;
};

#endif