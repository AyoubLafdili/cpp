#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <map>
# include <iostream>


class PmergeMe
{
	private:
		std::map<int, int> AsIndex;
		typedef std::vector<int> IVECTOR;

		int binarySearch(IVECTOR &buf, int low, int high, int key);
		void bigAndsmallFiller(const IVECTOR &origin, IVECTOR& l1, std::vector <std::pair<int ,int > >& l2);
		void	setBiggerIdx(const IVECTOR& biggers);
		void	insertSmallers(IVECTOR& sorted, std::vector <std::pair<int, int> >& smallers);

	public : 
		PmergeMe();
		PmergeMe(const PmergeMe &cpy);
		PmergeMe &operator=(const PmergeMe &rhs);
		~PmergeMe();

	std::vector<int> mergeInsertion(IVECTOR &NbSeq);
};
 
void print(const std::vector <int>& v);
void print(const std::vector <std::pair <int, int> >& v);
void print(const std::map <int, int>& v);


#endif