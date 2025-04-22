#ifndef EXCHANGEBITCOIN_HPP
# define EXCHANGEBITCOIN_HPP

# include "DataBase.hpp"

class ExchangeBitcoin
{
	private:
		DataBase mDb;

	public:
		ExchangeBitcoin();
		ExchangeBitcoin(const ExchangeBitcoin& cpy);
		ExchangeBitcoin& operator=(const ExchangeBitcoin& rhs);
		~ExchangeBitcoin();

		float	calculateAmount();
		void	makeExchange();
};

#endif