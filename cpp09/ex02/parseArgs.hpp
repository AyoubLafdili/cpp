#ifndef PARSEARGS_HPP
# define PARSEARGS_HPP

# include <sstream>

template <typename CONTAINER>
void parseArgs(char **av, CONTAINER& seq)
{
	int iArg;
	std::string arg;
	std::stringstream s;

	for (int i = 1; av[i]; i++)
	{
		arg = av[i];
		if (arg.empty() || arg.find_first_not_of("0123456789") != std::string::npos)
			throw std::invalid_argument(arg + " Must be a number and ≥ 0");
		s.str(arg);
		s >> iArg;
		if (s.fail())
			throw std::invalid_argument(arg + " Is out of [0, INT_MAX]");
		if (std::find(seq.begin(), seq.end(), iArg) != seq.end())
			throw std::invalid_argument(arg + " must be unique");
		seq.push_back(iArg);
		s.clear();
	}
}

#endif