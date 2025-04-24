# include "ParseDb.hpp"

ParseDb::ParseDb()
	:	isHeadr(true),
		mvalue(0),
		mlineState(NON)
{}

ParseDb::ParseDb(const ParseDb& cpy)
	:	mdate(cpy.mdate),
		isHeadr(cpy.isHeadr),
		mvalue(cpy.mvalue),
		mlineState(cpy.mlineState)
{}

ParseDb& ParseDb::operator=(const ParseDb& rhs)
{
	if (this != &rhs)
	{
		mdate = rhs.mdate;
		mvalue = rhs.mvalue;
		isHeadr = rhs.isHeadr;
		mlineState = rhs.mlineState;
	}
	return (*this);
}

ParseDb::~ParseDb()
{}

void ParseDb::parseValue(const std::string& in)
{
	char *rest;
	float value;

	if (mlineState != NON)
		return ;
	value = strtod(in.c_str(), &rest);
	if (strlen(rest))
		mlineState = NOT_NUMBER;
	else if (value < 0)
		mlineState = NOT_POSITIVE;
	else if (errno == ERANGE || value > 1000)
		mlineState = TOO_LARGE;
	this->mvalue = (mlineState == NON) ? value : 0;
}

void ParseDb::parseYear(const std::string& in)
{
	char *rest;
	int year;

	year = strtod(in.c_str(), &rest);
	if (year < 0 || strlen(rest))
		mlineState = BAD_INPUT;
}

void ParseDb::parseMonth(const std::string& in)
{
	int month;

	if (mlineState != NON)
		return ;
	month = strtod(in.c_str(), NULL);
	if (month <= 0 || month > 12)
		mlineState = BAD_INPUT;
}

void ParseDb::parseDay(const std::string& in)
{
	int day;

	if (mlineState != NON)
		return ;
	day = strtod(in.c_str(), NULL);
	if (day <= 0 || day > 31)
		mlineState = BAD_INPUT;
}

void ParseDb::parseDate(const std::string& in)
{
	if (in[4] != '-' || in[7] != '-' || in.find('.') < in.size())
		return ((void)(mlineState = BAD_INPUT));
	parseYear(in.substr(0, 4));
	parseMonth(in.substr(5, 2));
	parseDay(in.substr(8, 2));
	this->mdate = (mlineState == NON) ? in : "";
}

ERRTYPE ParseDb::parseLine(const std::string& in)
{
	if (isHeadr)
		return (parseHeader(in), isHeadr = false, mlineState);
	if (in.size() < 14 || in.substr(10, 3) != " | ")
		return (mlineState = BAD_INPUT);
	mlineState = NON;
	parseDate(in.substr(0, 10));
	parseValue(in.substr(13));
	return (mlineState);
}

void ParseDb::parseHeader(const std::string& head)
{
	mlineState = (head != "date | value") ? NOT_HEADER : NON;
}

std::string ParseDb::getDate() const
{
	return (this->mdate);
}

ERRTYPE ParseDb::getLineState() const
{
	return (this->mlineState);
}

float ParseDb::getValue() const
{
	return (this->mvalue);
}