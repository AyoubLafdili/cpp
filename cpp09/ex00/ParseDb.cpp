# include "ParseDb.hpp"

ParseDb::ParseDb()
	:	isHeadr(true),
		mvalue(0),
		mlineState(NON)
{
	std::string maxDays("101010110101");

	for (int i = 1; i <= 12; i++)
	{
		if (i == 2)
			mMonthDays.insert(std::make_pair(i, 28));
		else if (maxDays[i - 1] == '1')
			mMonthDays.insert(std::make_pair(i, 31));
		else
			mMonthDays.insert(std::make_pair(i, 30));
	}
}

ParseDb::ParseDb(const ParseDb& cpy)
	:	mdate(cpy.mdate),
		isHeadr(cpy.isHeadr),
		mvalue(cpy.mvalue),
		mlineState(cpy.mlineState),
		mMonthDays(cpy.mMonthDays)
{}

ParseDb& ParseDb::operator=(const ParseDb& rhs)
{
	if (this != &rhs)
	{
		mdate = rhs.mdate;
		mvalue = rhs.mvalue;
		isHeadr = rhs.isHeadr;
		mlineState = rhs.mlineState;
		mMonthDays = rhs.mMonthDays;
	}
	return (*this);
}

ParseDb::~ParseDb()
{}

void ParseDb::parseValue(const std::string& in)
{
	char	*rest;
	float	value;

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

bool ParseDb::checkLeapYear(int year)
{
    if (year % 4 == 0)
    {
        if (year % 100 == 0 && year % 400 != 0)
            return (false);
        return (true);
    }
    return (false);
}

void ParseDb::parseYear(const std::string& in)
{
	char	*rest;
	int		year;

	year = strtod(in.c_str(), &rest);
	if (year < 0 || strlen(rest))
		mlineState = BAD_INPUT;
	mMonthDays[2] = (checkLeapYear(year)) ? 29 : 28;
}

void ParseDb::parseMonth(const std::string& in, int& month)
{
	if (mlineState != NON)
		return ;
	month = strtod(in.c_str(), NULL);
	if (month <= 0 || month > 12)
		mlineState = BAD_INPUT;
}

void ParseDb::parseDay(const std::string& in, int m)
{
	int	day;

	if (mlineState != NON)
		return ;
	day = strtod(in.c_str(), NULL);
	if (day <= 0 || day > mMonthDays[m])
		mlineState = BAD_INPUT;
}

void ParseDb::parseDate(const std::string& in)
{
	int	month;

	if (in[4] != '-' || in[7] != '-' || in.find('.') < in.size())
		return ((void)(mlineState = BAD_INPUT));
	parseYear(in.substr(0, 4));
	parseMonth(in.substr(5, 2), month);
	parseDay(in.substr(8, 2), month);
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