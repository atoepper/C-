#include "../incl/PmergeMe.hpp"

/* Constructors / Destructor */

PmergeMe::PmergeMe(char **argv) : _rawArguments(argv), _timeDeq(0), _timeVec(0) {
	_parseToUnsorted();
}

PmergeMe::PmergeMe(const PmergeMe &other) : _rawArguments(other._rawArguments) {}

PmergeMe::~PmergeMe() {}

/* Assignment operator overload */

PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
	if (this != &other)
	{
		this->_deq.clear();
		this->_vec.clear();
		this->_unsorted = other._unsorted;
	}
	return *this;
}

/* Getters and Setters */

const std::vector<int> &PmergeMe::getUnsorted() const {
	return _unsorted;
}
void PmergeMe::setUnsorted(char **argv) {
	_unsorted.clear();
	_vec.clear();
	_deq.clear();
	_rawArguments = argv;
	_parseToUnsorted();
}

const std::vector<int> &PmergeMe::getVec() const {
	return _vec;
}
const std::deque<int> &PmergeMe::getDeq() const {
	return _deq;
}

long PmergeMe::getTimeToSortVec() const {
	return _timeVec;
}

long PmergeMe::getTimeToSortDeq() const {
	return _timeDeq;
}

/* public sorting functions */

long PmergeMe::sortVec() {
	long startTime = _getTimeUsec();
	_mergeInsertion<std::vector<int> >(_vec, 1);
	_timeVec = _getTimeUsec() - startTime;
	return _timeVec; 
}

long PmergeMe::sortDeq() {
	long startTime = _getTimeUsec();
	_mergeInsertion<std::deque<int> >(_deq, 1);
	_timeDeq = _getTimeUsec() - startTime;
	return _timeDeq; 
}

/* Jacobsthal calculation */

long PmergeMe::jacobsthal(long n)
{
	if (n < 0)
		return 0;
	return ((1L << n) - ((n % 2 == 0) ? 1 : -1)) / 3;
}

/* private helper functions */

void PmergeMe::_parseToUnsorted()
{
	for (int i = 1; _rawArguments[i]; ++i) {
		std::string arg(_rawArguments[i]);

		// Check if it's a valid positive integer
		if (arg.empty() || !_isAllDigits(arg)) {
			throw std::invalid_argument("Invalid input: " + arg);
		}

		// Parse and store
		long value = std::strtol(arg.c_str(), NULL, 10);
		if (value > INT_MAX || value <= 0)
			throw std::out_of_range("Value out of allowed range: " + arg);

		_unsorted.push_back(static_cast<int>(value));
		_vec.push_back(static_cast<int>(value));
		_deq.push_back(static_cast<int>(value));
	}
}

bool PmergeMe::_isAllDigits(const std::string &s)
{
	for (size_t i = 0; i < s.length(); ++i) {
		if (!isdigit(s[i]))
			return false;
	}
	return true;
}

long PmergeMe::_getTimeUsec() {
	struct timeval tv;
	gettimeofday(&tv, NULL);
	return tv.tv_sec * 1000000L + tv.tv_usec; 
}

template void PmergeMe::_mergeInsertion<std::vector<int> >(std::vector<int> &, int);
template void PmergeMe::_mergeInsertion<std::deque<int> >(std::deque<int> &, int);
