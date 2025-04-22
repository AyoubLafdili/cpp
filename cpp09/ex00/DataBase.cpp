# include "DataBase.hpp"

DataBase::DataBase()
{
	std::fstream dataBaseFile;
	std::string tmp;
	
	dataBaseFile.open("data.csv", std::fstream::in);
	if (dataBaseFile.fail())
		throw std::runtime_error("could not open the file *.csv");
	getline(dataBaseFile, tmp);
	while (!getline(dataBaseFile, tmp).eof())
	{
		date.assign(tmp, 0, 10);
		tmp.erase(0, 11);
		value = strtod(tmp.c_str(), NULL);
		mDatabase.insert(std::make_pair(date, value));
	}
	dataBaseFile.close();
}

DataBase::DataBase(const DataBase& cpy)
	:	mDatabase(cpy.mDatabase),
		date(cpy.date),
		value(cpy.value)
{}

DataBase& DataBase::operator=(const DataBase& rhs)
{
	if (this != &rhs)
	{
		mDatabase = rhs.mDatabase;
		date = rhs.date;
		value = rhs.value;
	}
	return (*this);
}

DataBase::~DataBase()
{}


bool    DataBase::dateExist(const std::string& date)
{
	return (mDatabase.count(date));
}

const std::string&  DataBase::getClosestDate(const std::string& date)
{
	return ((--mDatabase.lower_bound(date))->first);
}

float DataBase::getValue(const std::string& date)
{
	return (mDatabase.find(date)->second);
}