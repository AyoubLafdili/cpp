# include "ParseDb.hpp"
# include <iostream>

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

void ParseDb::parseValue(const std::string& line)
{
	char *rest;
	float value;

	if (lineState != NON)
		return ;
	value = strtod(line.c_str(), &rest);
	if (strlen(rest))
	{
		// usrContainer.insert(make_pair(make_pair(line, NOT_NUMBER), 0));
		lineState = NOT_NUMBER;
	}
	else if (value < 0)
	{
		// usrContainer.insert(make_pair(make_pair(line, NOT_POSITIVE), 0));
		lineState = NOT_POSITIVE;
	}
	else if (errno == ERANGE || value > 1000)
	{
		// usrContainer.insert(make_pair(make_pair(line, TOO_LARGE), 0));
		lineState = TOO_LARGE;
	}
}

void ParseDb::parseDate(const std::string& line)
{
	if (line.at(4) != '-' || line.at(7) != '-' || line.find('.') != std::string::npos)
	{
		// usrContainer.insert(make_pair(make_pair(line, BAD_INPUT), 0));
		return;
	}
	parseYear(line.substr(0, 4));
	parseMonth(line.substr(5, 2));
	parseDay(line.substr(8, 2));
}

void ParseDb::parseLine(std::string& line)
{
	if (line.empty() || line.size() < 14 || line.substr(10, 3) != " | ")
	{
		// usrContainer.insert(make_pair(make_pair(line, BAD_INPUT), 0));
		lineState = BAD_INPUT;
		return ;
	}
	parseDate(line.substr(0, 10));
	parseValue(line.substr(13));
}


void ParseDb::parseYear(const std::string& in)
{
	char *rest;
	int year;

	year = strtod(in.c_str(), &rest);
	if (year < 0 || strlen(rest))
	{
		// usrContainer.insert(make_pair(make_pair(in, BAD_INPUT), 0));
		lineState = BAD_INPUT;
	}
}

void ParseDb::parseMonth(const std::string& in)
{
	int month;

	if (lineState != NON)
		return ;
	month = strtod(in.c_str(), NULL);
	if (month <= 0 || month > 12)
	{
		// usrContainer.insert(make_pair(make_pair(in, BAD_INPUT), 0));
		lineState = BAD_INPUT;
	}
}

void ParseDb::parseDay(const std::string& in)
{
	int day;

	if (lineState != NON)
		return ;
	day = strtod(in.c_str(), NULL);
	if (day <= 0 || day > 31)
	{
		// usrContainer.insert(make_pair(make_pair(in, BAD_INPUT), 0));
		lineState = BAD_INPUT;
	}
}

ParseDb::CONTAINER ParseDb::fillDb(const std::string& filename)
{
	
	return (CONTAINER());
}