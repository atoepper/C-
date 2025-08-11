#ifndef SPANMULTI_HPP
# define SPANMULTI_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <iostream>
#include <set>
#include <stdexcept>
#include <iterator>
#include <climits>

class SpanMulti 
{
	private:
		unsigned int _N;
		std::multiset<int> _numbers;

	public:
		SpanMulti(unsigned int N);
		SpanMulti(const SpanMulti& other);
		~SpanMulti();

		SpanMulti& operator=(const SpanMulti& other) ;

		void addNumber(int num);
		int shortestSpan() const;
		int longestSpan() const;

		template <typename Iterator>
		void addRange(Iterator begin, Iterator end) {
			unsigned int range_size = std::distance(begin, end);
			if (_numbers.size() + range_size > _N)
				throw std::overflow_error("Adding range would exceed span capacity.");
			_numbers.insert(begin, end);
		}
};


#endif

