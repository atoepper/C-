#ifndef SPANVEC_HPP
# define SPANVEC_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <cstring>

#include <iostream>
#include <vector>
#include <stdexcept>
#include <algorithm>
#include <climits>

class SpanVec {
	private:
		unsigned int _N;
		std::vector<int> _numbers;

	public:
		SpanVec(unsigned int N);
		SpanVec(const SpanVec& other);
		~SpanVec();

		SpanVec& operator=(const SpanVec& other);

		void addNumber(int num);
		int shortestSpan() const;
		int longestSpan() const;

		template <typename Iterator>
		void addRange(Iterator begin, Iterator end) 
		{
			unsigned int range_size = std::distance(begin, end);
			if (_numbers.size() + range_size > _N)
				throw std::overflow_error("Adding range would exceed span capacity.");
			_numbers.insert(_numbers.end(), begin, end);
		}
};

#endif

