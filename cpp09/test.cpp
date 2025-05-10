#include <iostream>

int getJacSeq(int n)
{
	if (n == 0)
		return (0);
	else if (n == 1)
		return (1);
	return (getJacSeq(n - 1) + (2 * getJacSeq(n - 2)));
}

int main ()
{
}