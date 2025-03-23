#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>

template <typename T>
class Array
{
	private:
		T *arr;
		unsigned elementNb;

	public:
		Array();
		Array(unsigned n);
		Array(const Array<T>& cpy);
		Array <T>& operator=(const Array<T>& rhs);
		~Array();
	
	T& operator[](unsigned idx);
	const T& operator[](unsigned idx) const;
	unsigned	size() const;
};

template <typename T>
Array<T>::Array()
	:	arr(NULL),
		elementNb(0)
{}

template <typename T>
Array<T>::Array(unsigned n)
{
	arr = new T[n]();
	elementNb = n;
}

template <typename T>
Array<T>::Array(const Array<T>& cpy)
{
	this->elementNb = cpy.size();
	arr = new T[elementNb]();
	for (int i = 0; i < (int)elementNb; i++)
		arr[i] = cpy[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& rhs)
{
	if (this != &rhs)
	{
		delete[] arr;
		this->elementNb = rhs.size();
		arr = new T[elementNb]();
		for (int i = 0; i < (int)elementNb; i++)
			arr[i] = rhs[i];
	}
	return (*this);
}

template <typename T>
Array<T>::~Array()
{
	delete[] arr;
}

template <typename T>
T& Array<T>::operator[](unsigned idx)
{
	if (idx > this->size() || idx == elementNb)
		throw std::exception();
	return (arr[idx]);
}

template <typename T>
const T& Array<T>::operator[](unsigned idx) const
{
	if (idx > this->size() || idx == elementNb)
		throw std::exception();
	return (arr[idx]);
}

template <typename T>
unsigned Array<T>::size() const
{
	return (this->elementNb);	
}

#endif