#include "ExchangeBitcoin.hpp"

ExchangeBitcoin::ExchangeBitcoin()
{}

ExchangeBitcoin::ExchangeBitcoin(const ExchangeBitcoin& cpy)
	:	mDb(cpy.mDb),
		parser(cpy.parser)
{}

ExchangeBitcoin& ExchangeBitcoin::operator=(const ExchangeBitcoin& rhs)
{
	if (this != &rhs)
	{
		mDb = rhs.mDb;
		parser = rhs.parser;
	}
	return (*this);
}

ExchangeBitcoin::~ExchangeBitcoin()
{}

void ExchangeBitcoin::displayRelativeError(ERRTYPE e, const std::string line)
{
	switch (e)
	{
		case BAD_INPUT:
			std::cout << RD "Error: bad input => " END << line;
			break ;
		case TOO_LARGE:
			std::cout << RD "Error: too larg a number.";
			break ;
		case NOT_POSITIVE:
			std::cout << RD "Error: not a positive number.";
			break ;
		case NOT_NUMBER:
			std::cout << RD "Error: value is not a number.";
			break ;
		case NOT_HEADER:
			std::cout << RD "Error: Missing or invalid header.";
			break;
	}
	std::cout << END << std::endl;
}
	
void ExchangeBitcoin::displayExchangeAmount()
{
	std::string inDate = parser.getDate();
	if (inDate < mDb.getFirstDate())
		return (displayRelativeError(BAD_INPUT, inDate));
	std::cout << BL << inDate << " => " END;
	std::cout << parser.getValue() << " = ";
	std::cout << calculateAmount(inDate, parser.getValue());
	std::cout << std::endl;
}

float ExchangeBitcoin::calculateAmount(const std::string& date, float value)
{
	if (mDb.dateExist(date))
		return (mDb.getValue(date) * value);
	return (mDb.getValue(mDb.getClosestDate(date)) * value);
}

void ExchangeBitcoin::makeExchange(const std::string& filename)
{
    std::fstream	usrDbFile;
	std::string		line;

	usrDbFile.open(filename.c_str(), std::fstream::in);
	if (usrDbFile.fail())
		throw std::runtime_error("couldn't open the given file");
	getline(usrDbFile, line);
	if (parser.parseLine(line) != NON)
		displayRelativeError(parser.getLineState(), line);
	while (!usrDbFile.eof())
	{
		getline(usrDbFile, line);
		if (parser.parseLine(line) != NON)
			displayRelativeError(parser.getLineState(), line);
		else
			displayExchangeAmount();
	}
}