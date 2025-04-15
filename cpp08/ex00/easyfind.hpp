#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm>
# include <exception>

template <typename T>
bool easyfind(const T& container, int toFind)
{
	if (find(container.begin(), container.end(), toFind) == container.end())
		return (false);
	return (true);
}

#endif