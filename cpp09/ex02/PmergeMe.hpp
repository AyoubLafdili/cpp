#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <deque>
# include <vector>
# include <iostream>
# include "MultiMap.hpp"


class PmergeMe
{
	private:
		MultiMap mPairIdxs;

		typedef std::deque<int> IDEQUE;
		typedef std::vector<int> IVECTOR;
		typedef std::deque <std::pair<int, int> > PAIRDEQUE;
		typedef std::vector<std::pair<int, int> > PAIRVECTOR;

		int		getJacSeq(int size);
		void	setPairIdx(const IVECTOR& highers);
		void	generateJacSeq(IVECTOR& jacSeq, int size);
		void	creatBatch(int pJSeq, int currSeq, IVECTOR& pBatch);
		void	pairwiseCompare(IVECTOR& highers, PAIRVECTOR& lowers);
		void	insertPChain(IVECTOR& mChain, const PAIRVECTOR& pChain);
		int 	binarySearch(const IVECTOR &buf, int low, int high, int key);
		void 	makePairs(const IVECTOR &origin, IVECTOR& l1, PAIRVECTOR& l2);
		void 	insertBatch(IVECTOR& mChain, const PAIRVECTOR& pChain, const IVECTOR& batch);
		
		void	setPairIdx(const IDEQUE& highers);
		void	generateJacSeq(IDEQUE& jacSeq, int size);
		void	creatBatch(int pJSeq, int currSeq, IDEQUE& pBatch);
		void	pairwiseCompare(IDEQUE& highers, PAIRDEQUE& lowers);
		void	insertPChain(IDEQUE& mChain, const PAIRDEQUE& pChain);
		void 	makePairs(const IDEQUE &origin, IDEQUE& l1, PAIRDEQUE& l2);
		int 	binarySearch(const IDEQUE &buf, int low, int high, int key);
		void 	insertBatch(IDEQUE& mChain, const PAIRDEQUE& pChain, const IDEQUE& batch);
		
		public :
			PmergeMe();
			PmergeMe(const PmergeMe &cpy);
			PmergeMe &operator=(const PmergeMe &rhs);
			~PmergeMe();

		IDEQUE mergeInsertion(IDEQUE &NbSeq);
		IVECTOR mergeInsertion(IVECTOR &NbSeq);
};

#endif