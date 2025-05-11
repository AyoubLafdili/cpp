#ifndef EXCHANGEBITCOIN_HPP
# define EXCHANGEBITCOIN_HPP

# include <iomanip>
# include <iostream>
# include "ParseDb.hpp"
# include "DataBase.hpp"

# define BL "\033[34m"
# define RD "\033[31m"
# define END "\033[0m"

class ExchangeBitcoin
{
	private:
		DataBase mDb;
		ParseDb  mParser;

		void 	displayExchangeAmount();
		float	calculateAmount(const std::string& date, float value);
		void 	displayRelativeError(ERRTYPE e, const std::string line);

	public:
		ExchangeBitcoin();
		ExchangeBitcoin(const ExchangeBitcoin& cpy);
		ExchangeBitcoin& operator=(const ExchangeBitcoin& rhs);
		~ExchangeBitcoin();

		void	makeExchange(const std::string& filename);
};

#endif