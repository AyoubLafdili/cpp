#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include <string>

struct Data;

class Serializer
{
	private:
		Serializer();

	public:
		Serializer(const Serializer& cpy);
		Serializer& operator=(const Serializer& rhs);
		~Serializer();

	static uintptr_t	serialize(Data *ptr);
	static Data*		deserialize(uintptr_t raw);
};

struct Data
{
	std::string name;
	int         age;
};

#endif