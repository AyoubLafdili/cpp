// void PmergeMe::insertSmallers(IVECTOR& sorted, std::vector <std::pair<int, int> >& smallers)
// {
// 	int pos;
// 	std::map<int, int>::iterator iter;
	
// 	std::cout << "Losers: \n";
// 	print(smallers);
// 	for (int i = 0; i < (int)smallers.size(); ++i)
// 	{
// 		if (smallers[i].first == smallers[i].second)
// 		pos = binarySearch(sorted, 0, sorted.size() - 1, smallers[i].second);
// 		else
// 		pos = binarySearch(sorted, 0, AsIndex[smallers[i].first], smallers[i].second);
// 		// iter = AsIndex.find(smallers[i].second);
// 		std::cout << "============================ BEFORE ============================\n";
// 		std::cout << "lOSER: " << smallers[i].second << " in : " << pos << "\n";
// 		std::cout << "Sorted: \n";
// 		print(sorted);
// 		std::cout << "[BIGGER IDX]: \n";
// 		print(AsIndex);
// 		sorted.insert(sorted.begin() + pos, smallers[i].second);
// 		AsIndex[smallers[i].second] = pos;
// 		for (size_t j = pos + 1; j < sorted.size(); j++)
// 			AsIndex[sorted[j]]++;
// 		// std::cout << "============================ AFTER ============================\n";
// 		// print(sorted);
// 		// std::cout << "[BIGGER IDX]: \n";
// 		// print(AsIndex);
// 	}
// }


// void PmergeMe::insertSmallers(IVECTOR& sorted, std::vector <std::pair<int, int> >& smallers)
// {
// 	std::vector <int> batch;
// 	int pos, size = smallers.size();

// 	for (int i = 0; i < size; ++i)
// 	{
// 		pos = binarySearch(sorted, 0, AsIndex[smallers[i].first], smallers[i].second);
// 		// iter = AsIndex.find(smallers[i].second);
// 		sorted.insert(sorted.begin() + pos, smallers[i].second);
// 		AsIndex[smallers[i].second] = pos;
// 		for (size_t j = pos + 1; j < sorted.size(); j++)
// 			AsIndex[sorted[j]]++;
// 	}
// }


// void PmergeMe::bigAndsmallFiller(const IVECTOR &origin, IVECTOR& l1, std::vector <std::pair<int ,int > >& l2)
// {
// 	int i;
// 	int n = origin.size();

// 	for  (i = 0; i < n; i += 2)
// 	{
// 		if (i + 2 > n)
// 			l1.push_back(origin[i]);
// 		else if (origin[i] > origin[i + 1])
// 		{
// 			l1.push_back(origin[i]);
// 			l2.push_back(std::make_pair(origin[i], origin[i + 1]));
// 		}
// 		else
// 		{
// 			l1.push_back(origin[i + 1]);
// 			l2.push_back(std::make_pair(origin[i + 1], origin[i]));
// 		}
// 	}
// }