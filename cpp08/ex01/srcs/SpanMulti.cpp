#include "SpanMulti.hpp"

SpanMulti::SpanMulti(unsigned int N) : _N(N)
{
	if (DEBUG)
	std::cout << "Multiset based Span created with maximum integers " << N << std::endl;

}

SpanMulti::SpanMulti(const SpanMulti& other) : _N(other._N), _numbers(other._numbers)
{
	if (DEBUG)
	std::cout << "Multiset based Span copied with maximum integers " << _N << std::endl;
}

SpanMulti& SpanMulti::operator=(const SpanMulti& other) {
	if (this != &other) {
		_N = other._N;
		_numbers = other._numbers;
	}
	return *this;
}

SpanMulti::~SpanMulti()
{
	if (DEBUG)
		std::cout << "Multiset based Span with maximum integers " << _N << " destroyed" << std::endl;
}

void SpanMulti::addNumber(int num)
{
	if (_numbers.size() >= _N)
		throw std::overflow_error("SpanMulti is full, cannot add more numbers.");
	_numbers.insert(num);
}

int SpanMulti::shortestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Not enough numbers to calculate a span.");

	int min_span = INT_MAX;
	for (std::multiset<int>::iterator it = _numbers.begin(); it != --_numbers.end(); ++it)
	{
		std::multiset<int>::iterator next = it;
		++next;
		int span = *next - *it;
		if (span < min_span)
			min_span = span;
	}
	return min_span;
}

int SpanMulti::longestSpan() const
{
	if (_numbers.size() < 2)
		throw std::logic_error("Not enough numbers to calculate a span.");

	int min = *(_numbers.begin());
	int max = *(_numbers.rbegin());
	return max - min;
}
