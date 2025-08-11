#ifndef PMERGEME_HPP
#define PMERGEME_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <vector>
#include <deque>
#include <iterator>
#include <iostream>
#include <cstring>
#include <limits.h>
#include <cstdlib>
#include <sys/time.h>
#include <cmath>
#include <algorithm>

class PmergeMe {
	private:
	std::deque<int> _deq;
	std::vector<int> _vec;
	std::vector<int> _unsorted;
	char **_rawArguments;
	long _timeDeq;
	long _timeVec;
	
	void _parseToUnsorted();
	long _getTimeUsec();
	bool _isAllDigits(const std::string &s);
	template <typename T> T _shiftedIterator(T it, int steps);
	template <typename T> void _swapPair(T it, int pairLevel);
	template <typename T> void _mergeInsertion(T &container, int pairLevel);
	
	public:
	PmergeMe(char **argv);
	PmergeMe(const PmergeMe &other);
	~PmergeMe();
	PmergeMe &operator=(const PmergeMe &other);
	
	/* Getter/Setter */
	const std::vector<int> &getUnsorted() const;
	void setUnsorted(char **argv);
	const std::vector<int> &getVec() const;
	const std::deque<int> &getDeq() const;
	template <typename It> static bool _comp(const It &l, const It &r);
	long getTimeToSortVec() const;
	long getTimeToSortDeq() const;
	
	/* Sorting functions */
	long sortVec();
	long sortDeq();
	//template <typename T> bool isSorted(T &container);
	long jacobsthal(long n);
};


template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& vec) {
	for (size_t i = 0; i < vec.size(); ++i) {
		os << vec[i];
		if (i + 1 < vec.size())
			os << " ";
	}
	return os;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::deque<T>& deq) {
	for (size_t i = 0; i < deq.size(); ++i) {
		os << deq[i];
		if (i + 1 < deq.size())
			os << " ";
	}
	return os;
}

#include "../tmpl/PmergeMe.tpp"

#endif