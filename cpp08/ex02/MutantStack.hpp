#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <queue>

template <typename T>
class MutantStack : public std::deque <T>
{
	public:
		MutantStack();
		MutantStack(const MutantStack& cpy);
		MutantStack& operator=(const MutantStack& rhs);
		~MutantStack();

	T&			top();
	void		pop();
	const T&	top() const;
	size_t		size() const;
	bool		empty() const;
	void		push(const T& value);
};

template <typename T>
MutantStack<T>::MutantStack()
	:	std::deque <T>()
{}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack<T>& cpy)
	:	std::deque <T>(cpy)
{}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack<T>& rhs)
{
	if (this != &rhs)
		std::deque<T>::operator=(rhs);
	return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack()
{}

template <typename T>
T& MutantStack<T>::top()
{
	return (std::deque <T>::back());
}

template <typename T>
const T& MutantStack<T>::top() const
{
	return (std::deque <T>::back());
}

template <typename T>
bool MutantStack<T>::empty() const
{
	return (std::deque <T>::empty());
}

template <typename T>
size_t MutantStack<T>::size() const
{
	return (std::deque <T>::size());
}


template <typename T>
void MutantStack<T>::push(const T& value)
{
	std::deque <T>::push_back(value);
}

template <typename T>
void MutantStack<T>::pop()
{
	std::deque <T>::pop_back();
}

#endif