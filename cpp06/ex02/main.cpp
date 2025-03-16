# include "C.hpp"
# include "B.hpp"
# include "A.hpp"
# include "Base.hpp"

# include <ctime> 
# include <cstdlib> 
# include <iostream>

# define RD "\033[31m"
# define BL "\033[34m"
# define END "\033[0m"

char getMin(int a, int b, int c)
{
	char min = 'A';

	if (b < a)
		min = 'B';
	if (c < b && c < a)
		min = 'C';
	return (min);
}

Base *generate(void)
{
	std::srand(time(NULL));
	char min = getMin(rand(), rand(), rand());

	if (min == 'A')
		return (new A());
	else if (min == 'B')
		return (new B());
	return (new C());
}

void identify(Base* p)
{
	std::cout << "Object p points to: ";
	if (dynamic_cast <A*>(p) != NULL)
		std::cout << BL << "A\n" << END;
	else if (dynamic_cast <B*>(p) != NULL)
		std::cout << BL << "B\n" << END;
	else if (dynamic_cast <C*>(p) != NULL)
		std::cout << BL << "C\n" << END;
	else
		std::cout << BL << "Undefined!!\n" << END;
}

void identify(Base& p)
{
	std::cout << "Object p bound to: ";
	try
	{
		A& aObj = dynamic_cast<A&> (p);
		std::cout << BL << "A\n" << END;
		static_cast <void> (aObj);
	}
	catch (std::exception& e)
	{
		try
		{
			B& bObj = dynamic_cast<B&> (p);
			std::cout << BL << "B\n" << END;
			static_cast <void> (bObj);
		}
		catch (std::exception& e)
		{
			try
			{
				C& cObj = dynamic_cast<C&> (p);
				std::cout << BL << "C\n" << END;
				static_cast <void> (cObj);
			}
			catch (std::exception& e)
			{
				std::cout << BL << "Undefined!\n" << END;
			}
		}
	}
}

int main()
{
	Base *b;
	std::cout << BL << " => Generate an instance ...\n" << END;
	try
	{
		b = generate();
	}
	catch (std::exception &e)
	{
		std::cout << RD << "ERROR: allocation failed!\n" << END;
		return (1);
	}
	std::cout << BL << " => Identifying by pointer ...\n" << END;
	identify(b);
	std::cout << BL << " => Identifying by reference ...\n" << END;
	identify(*b);
	delete b;
}