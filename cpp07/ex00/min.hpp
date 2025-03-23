#ifndef MIN_HPP
# define MIN_HPP

template <typename T>
T	min(T& a, T& b)
{
	if (b < a || a == b)
		return (b);
	return (a);
}

#endif