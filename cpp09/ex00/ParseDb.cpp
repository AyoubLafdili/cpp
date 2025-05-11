# include "ParseDb.hpp"

ParseDb::ParseDb()
	:	mValue(0),
		mIsHeader(true),
		mLineState(NON)
{
	std::string maxDays("101010110101");

	for (int i = 1; i <= 12; i++)
	{
		if (i == 2)
			mMonthDays[i] = 28;
		else if (maxDays[i - 1] == '1')
			mMonthDays[i] = 31;
		else
			mMonthDays[i] = 30;
	}
}

ParseDb::ParseDb(const ParseDb& cpy)
	:	mDate(cpy.mDate),
		mValue(cpy.mValue),
		mIsHeader(cpy.mIsHeader),
		mLineState(cpy.mLineState),
		mMonthDays(cpy.mMonthDays)
{}

ParseDb& ParseDb::operator=(const ParseDb& rhs)
{
	if (this != &rhs)
	{
		mDate = rhs.mDate;
		mValue = rhs.mValue;
		mIsHeader = rhs.mIsHeader;
		mLineState = rhs.mLineState;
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

	if (mLineState != NON)
		return ;
	value = strtod(in.c_str(), &rest);
	if (strlen(rest))
		mLineState = NOT_NUMBER;
	else if (value < 0)
		mLineState = NOT_POSITIVE;
	else if (errno == ERANGE || value > 1000)
		mLineState = TOO_LARGE;
	this->mValue = (mLineState == NON) ? value : 0;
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
		mLineState = BAD_INPUT;
	mMonthDays[2] = (checkLeapYear(year)) ? 29 : 28;
}

void ParseDb::parseMonth(const std::string& in, int& month)
{
	if (mLineState != NON)
		return ;
	month = strtod(in.c_str(), NULL);
	if (month <= 0 || month > 12)
		mLineState = BAD_INPUT;
}

void ParseDb::parseDay(const std::string& in, int m)
{
	int	day;

	if (mLineState != NON)
		return ;
	day = strtod(in.c_str(), NULL);
	if (day <= 0 || day > mMonthDays[m])
		mLineState = BAD_INPUT;
}

void ParseDb::parseDate(const std::string& in)
{
	int	month;

	if (in[4] != '-' || in[7] != '-' || in.find('.') < in.size())
		return ((void)(mLineState = BAD_INPUT));
	parseYear(in.substr(0, 4));
	parseMonth(in.substr(5, 2), month);
	parseDay(in.substr(8, 2), month);
	this->mDate = (mLineState == NON) ? in : "";
}

ERRTYPE ParseDb::parseLine(const std::string& in)
{
	if (mIsHeader)
		return (parseHeader(in), mIsHeader = false, mLineState);
	if (in.size() < 14 || in.substr(10, 3) != " | ")
		return (mLineState = BAD_INPUT);
	mLineState = NON;
	parseDate(in.substr(0, 10));
	parseValue(in.substr(13));
	return (mLineState);
}

void ParseDb::parseHeader(const std::string& head)
{
	mLineState = (head != "date | value") ? NOT_HEADER : NON;
}

std::string ParseDb::getDate() const
{
	return (this->mDate);
}

ERRTYPE ParseDb::getLineState() const
{
	return (this->mLineState);
}

float ParseDb::getValue() const
{
	return (this->mValue);
}