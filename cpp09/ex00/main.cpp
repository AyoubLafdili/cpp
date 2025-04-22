# include <iostream>
# include "DataBase.hpp"
# include "ParseDb.hpp"

int main(int ac, char **av)
{
	try
	{
		if (ac != 2)
			throw std::runtime_error("Invalid nb of Args");
		DataBase obj;
		ParseDb parseobj;
		ParseDb::CONTAINER usrDb;
		parseobj.fillDb(*(++av), usrDb);
	}
	catch (std::exception& e)
	{
		std::cout << "Error: " << e.what();
		std::cout << std::endl;
		return (1);
	}
	return (0);
}