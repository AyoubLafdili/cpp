#include "ExchangeBitcoin.hpp"


void ExchangeBitcoin::makeExchange(const std::sting& filename)
{
    std::fstream	usrDbFileStream;
	std::string		line;

	usrDbFileStream.open(filename.c_str(), std::fstream::in);
	if (usrDbFileStream.fail())
		throw std::runtime_error("couldn't open the given file");
	do 
	{
		getline(usrDbFileStream, line);
		parseLine(line);
		lineState = NON;
	} while (!usrDbFileStream.eof());
}