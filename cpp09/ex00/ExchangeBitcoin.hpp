#ifndef EXCHANGEBITCOIN_HPP
# define EXCHANGEBITCOIN_HPP

# include "DataBase.hpp"
# include "ParseDb.hpp"

class ExchangeBitcoin
{
	private:
		DataBase mDb;
		ParseDb  parser;

	public:
		ExchangeBitcoin();
		ExchangeBitcoin(const ExchangeBitcoin& cpy);
		ExchangeBitcoin& operator=(const ExchangeBitcoin& rhs);
		~ExchangeBitcoin();

		float	calculateAmount();
		void	makeExchange();
};

#endif