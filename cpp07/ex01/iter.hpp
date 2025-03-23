#ifndef ITER_HPP
# define ITER_HPP

template <typename T, typename T2>
void iter(T* arr, int len, void (*func)(T2&))
{
	for (int i = 0; i < len; i++)
		func(arr[i]);
}

#endif