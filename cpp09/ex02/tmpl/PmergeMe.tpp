#include "../incl/PmergeMe.hpp"

template <typename It>
bool PmergeMe::_comp(const It &l, const It &r) {
	return *l < *r;
}


/* returns a shifted copy (!) of the given Iterator */
template <typename T>
T PmergeMe::_shiftedIterator(T it, int steps){
	std::advance(it, steps);
	return it;
}

/* _swapPair swaps element b with a, both containing pairLevel subelements, 
	while T it holds the last subelemen	template <typename It> static bool _comp(const It &l, const It &r);
t of b */

template <typename T>
void PmergeMe::_swapPair(T it, int pairLevel)
{
    T start = _shiftedIterator(it, -pairLevel + 1);
    T end = _shiftedIterator(start, pairLevel);
    while (start != end)
    {
        std::iter_swap(start, _shiftedIterator(start, pairLevel));
        start++;
    }
}

template <typename T>
void PmergeMe::_mergeInsertion(T &container, int pairLevel){
	typedef typename T::iterator It;

	int nbrOfElements = container.size() / pairLevel;
	if (nbrOfElements < 2) return;
	bool isOdd = (nbrOfElements % 2 == 1);
	
	/* i.	recursively compare and sort pairs of elements, 
			leave odd element and rest unaltered */
	It start = container.begin();
	It last = _shiftedIterator(start, pairLevel * nbrOfElements);
	It end = _shiftedIterator(last, isOdd ? -pairLevel : 0);
	int gap = 2 * pairLevel;

	for (It it = start; it != end; std::advance(it, gap)) {
		It first = _shiftedIterator(it, pairLevel - 1);
		It second = _shiftedIterator(it, pairLevel * 2 - 1);
		if (_comp(second, first))
			_swapPair(first, pairLevel);
	}
	_mergeInsertion(container, 2 * pairLevel);

	/* ii.	Initialise main and pend */
	std::vector<It> main;
	std::vector<It> pend;
	
	// insert b1 and a1 into main
	main.push_back(_shiftedIterator(container.begin(), pairLevel - 1));
	main.push_back(_shiftedIterator(container.begin(), pairLevel * 2 - 1));
	// insert a2, a3 ... ak into main
	// insert b2, b3 ... bk into pend
	for (int i = 4; i <= nbrOfElements; i += 2) {
		main.push_back(_shiftedIterator(container.begin(), (pairLevel * i) - 1));
		pend.push_back(_shiftedIterator(container.begin(), pairLevel * (i - 1) - 1 ));
	}
	if (isOdd)
		pend.push_back(_shiftedIterator(end, pairLevel - 1));
	/* iii. Insert elements from pend into main in the order defined by Jacobsthal numbers.
			Each insertion is done using std::upper_bound, which uses binary search under the surface (Divide and Conquer):
			the upper bound for each pend element (bk) is its paired winner (ak) in main.
			The correct insertion point is found by comparing with the midpoint of the current range,
			recursively adjusting the boundaries.
	*/
	
	int prevJT = jacobsthal(1);
	int insertedCount = 0;
	for (int n = 2; ; n++)
	{
		int currJT = jacobsthal(n);
		int jtDiff = currJT - prevJT;
		if (jtDiff > static_cast<int>(pend.size()))
			break;
		typename std::vector<It>::iterator pendIt = _shiftedIterator(pend.begin(), jtDiff - 1);
		typename std::vector<It>::iterator boundIt = _shiftedIterator(main.begin(), currJT + insertedCount);
		
		int overlapFix = 0;
		for (int i = 0; i < jtDiff; ++i) {
			typename std::vector<It>::iterator insertAt = std::upper_bound(main.begin(), boundIt, *pendIt, PmergeMe::_comp<It>);
			typename std::vector<It>::iterator insertedIt = main.insert(insertAt, *pendIt);
			pendIt = pend.erase(pendIt);
			std::advance(pendIt, -1);
			if (insertedIt -main.begin() == currJT + insertedCount)
				++overlapFix;
			boundIt = _shiftedIterator(main.begin(), currJT + insertedCount - overlapFix);
		}
		prevJT = currJT;
		insertedCount += jtDiff;
	}
	// insert remaining elements
	for (int i = static_cast<int>(pend.size()) - 1; i >= 0; i--)
	{
		typename std::vector<It>::iterator currPend = _shiftedIterator(pend.begin(), i);
		typename std::vector<It>::iterator currBound = _shiftedIterator(main.begin(), main.size() - pend.size() + i + isOdd);
		typename std::vector<It>::iterator insertAt = std::upper_bound(main.begin(), currBound, *currPend, PmergeMe::_comp<It>);
		main.insert(insertAt, *currPend);
	}
	//assemble numbers according to iterators
	std::vector<int> result;
	result.reserve(container.size());
	for (typename std::vector<It>::iterator it = main.begin(); it != main.end(); it++)
	{
		for (int i = 0; i < pairLevel; i++)
		{
			It firstEl = *it;
			std::advance(firstEl, -pairLevel + i + 1);
			result.push_back(*firstEl);
		}
	}
	// Copy back into container
	It out = container.begin();
	for (std::vector<int>::iterator it = result.begin(); it != result.end(); ++it, ++out)
	*out = *it;
}
