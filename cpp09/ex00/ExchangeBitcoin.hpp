#ifndef EXCHANGEBITCOIN_HPP
# define EXCHANGEBITCOIN_HPP

# include "DataBase.hpp"
# include "ParseDb.hpp"
# include <iostream>
# include <iomanip>

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

class ExchangeBitcoin
{
	private:
		DataBase mDb;
		ParseDb  parser;

		float	calculateAmount(const std::string& date, float value);
		void 	displayRelativeError(ERRTYPE e, const std::string line);
		void 	displayExchangeAmount();

	public:
		ExchangeBitcoin();
		ExchangeBitcoin(const ExchangeBitcoin& cpy);
		ExchangeBitcoin& operator=(const ExchangeBitcoin& rhs);
		~ExchangeBitcoin();

		void	makeExchange(const std::string& filename);
};

#endif