#ifndef ITER_HPP
# define ITER_HPP

template <typename T>
void iter(T* arr, int len, void (*func)(T&))
{
	for (int i = 0; i < len; i++)
		func(arr[i]);
}

template <typename T>
void iter(T* arr, int len, void (*func)(const T&))
{
	for (int i = 0; i < len; i++)
		func(arr[i]);
}

#endif