#ifndef PMERGEME_HPP
#define PMERGEME_HPP

# include <vector>
# include <iostream>
# include "MultiMap.hpp"


class PmergeMe
{
	private:
		MultiMap highIdxs;

		typedef std::vector<int> IVECTOR;
		typedef std::vector<std::pair<int, int> > PAIRVECTOR;

		int		getJacSeq(int size);
		void	swap(int& a, int& b);
		IVECTOR	creatBatch(int pJSeq, int currenctJseq);
		void	setBiggerIdx(const IVECTOR& biggers);
		void	generateJacSeq(IVECTOR& jacobsthalSeq, int size);
		int 	binarySearch(IVECTOR &buf, int low, int high, int key);
		void	insertSmallers(IVECTOR& sorted, PAIRVECTOR& smallers);
		void	pairwiseCompare(IVECTOR& biggers, PAIRVECTOR& smallers);
		void 	makePairs(const IVECTOR &origin, IVECTOR& l1, PAIRVECTOR& l2);
		void 	insertBatch(IVECTOR& mChain, PAIRVECTOR& pend, const IVECTOR& batch);

		public :
			PmergeMe();
			PmergeMe(const PmergeMe &cpy);
			PmergeMe &operator=(const PmergeMe &rhs);
			~PmergeMe();

		IVECTOR mergeInsertion(IVECTOR &NbSeq);
};
 
void print(const std::vector <int>& v);
void print(const std::vector <std::pair <int, int> >& v);
void print(const std::map <int, int>& v);


#endif