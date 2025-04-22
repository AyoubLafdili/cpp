# include "ParseDb.hpp"

ParseDb::ParseDb()
{}

ParseDb::ParseDb(const ParseDb& cpy)
{}

ParseDb& ParseDb::operator=(const ParseDb& rhs)
{
	(void) rhs;
	return (*this);
}

ParseDb::~ParseDb()
{}

void ParseDb::parseLine(std::string& line)
{
	std::string errormsg;

	if (line.empty() || line.size() < 14 || line.substr(10, 3) != " | ")
	{
		errormsg = "Error:  bad input => ";
		errormsg += line;
		usrContainer.insert(std::make_pair(std::make_pair(errormsg, ""), 0));
	}
	parseDate(line.substr(0, 10));
	parseValue(line.substr(10));
}

void ParseDb::parseDate(const std::string& line)
{
}

void ParseDb::parseValue(const std::string& line)
{
	
}

bool ParseDb::isEmpty()
{
	return (false);
}

ParseDb::CONTAINER ParseDb::fillDb(const std::string& filename)
{
	std::fstream	usrDbFileStream;
	std::string		line;

	usrDbFileStream.open(filename.c_str(), std::fstream::in);
	if (usrDbFileStream.fail())
		throw std::runtime_error("couldn't open the given file");
	while (getline(usrDbFileStream, line).eof())
		parseLine(line);
}