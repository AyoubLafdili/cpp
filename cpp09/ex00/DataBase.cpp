# include "DataBase.hpp"

DataBase::DataBase()
{
	std::fstream	dataBaseFile;
	std::string		line, date;
	float			value;
	
	dataBaseFile.open("data.csv", std::fstream::in);
	if (dataBaseFile.fail())
		throw std::runtime_error("could not open the file *.csv");
	getline(dataBaseFile, line);
	while (!getline(dataBaseFile, line).eof())
	{
		date.assign(line, 0, 10);
		line.erase(0, 11);
		value = strtod(line.c_str(), NULL);
		mDatabase.insert(std::make_pair(date, value));
	}
	dataBaseFile.close();
}

DataBase::DataBase(const DataBase& cpy)
	:	mDatabase(cpy.mDatabase)
{}

DataBase& DataBase::operator=(const DataBase& rhs)
{
	if (this != &rhs)
		mDatabase = rhs.mDatabase;
	return (*this);
}

DataBase::~DataBase()
{}

bool DataBase::dateExist(const std::string& date) const
{
	return (mDatabase.count(date));
}

const std::string& DataBase::getClosestDate(const std::string& date) const
{
	return ((--mDatabase.lower_bound(date))->first);
}

float DataBase::getValue(const std::string& date) const
{
	return (mDatabase.find(date)->second);
}

std::string	DataBase::getFirstDate() const
{
	return (mDatabase.begin()->first);
}