#include "SpanVec.hpp"

SpanVec::SpanVec(unsigned int N) : _N(N)
{
	if (DEBUG)
		std::cout << "Vector based Span created with maximum integers " << N << std::endl;
}

SpanVec::SpanVec(const SpanVec& other) : _N(other._N), _numbers(other._numbers) 
{
	if (DEBUG)
		std::cout << "Vector based Span copied with maximum integers " << _N << std::endl;
}

SpanVec &SpanVec::operator=(const SpanVec& other) {
	if (this != &other) {
		_N = other._N;
		_numbers = other._numbers;
	}
	return *this;
}

SpanVec::~SpanVec()
{
	if (DEBUG)
		std::cout << "Vector based Span with maximum integers " << this->_N << " destroyed" << std::endl;
}

void SpanVec::addNumber(int num) {
	if (_numbers.size() >= _N)
		throw std::overflow_error("SpanVec is full, cannot add more numbers.");
	_numbers.push_back(num);
}

int SpanVec::shortestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Not enough numbers to calculate a span.");

	std::vector<int> sorted = _numbers;
	std::sort(sorted.begin(), sorted.end());

	int min_span = INT_MAX;
	for (unsigned int i = 0; i < sorted.size() - 1; i++) {
		int span = sorted[i + 1] - sorted[i];
		if (span < min_span)
			min_span = span;
	}
	return min_span;
}

int SpanVec::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Not enough numbers to calculate a span.");

	int min = *std::min_element(_numbers.begin(), _numbers.end());
	int max = *std::max_element(_numbers.begin(), _numbers.end());
	return max - min;
}
