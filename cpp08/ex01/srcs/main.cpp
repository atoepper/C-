#include "SpanVec.hpp"
#include "SpanMulti.hpp"

int main()
{
	std::cout << "Test with SpanVec" << std::endl;
	/* Using Vector */
	try 
	{
		SpanVec spv = SpanVec(5);
		spv.addNumber(6);
		spv.addNumber(3);
		spv.addNumber(17);
		spv.addNumber(9);
		spv.addNumber(11);

		std::cout << "Shortest Span: " << spv.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << spv.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	/* Using Multiset */
	std::cout << std::endl << "Test with SpanMulti" << std::endl;
	try {
		SpanMulti spm = SpanMulti(6);
		spm.addNumber(6);
		spm.addNumber(3);
		spm.addNumber(17);
		spm.addNumber(9);
		spm.addNumber(11);
		spm.addNumber(6);  // Adding a duplicate value

		std::cout << "Shortest Span: " << spm.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << spm.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	// Test with 10,000 numbers in SpanVec
	std::cout << std::endl << "Test with 10,000 numbers in SpanVec" << std::endl;
	try {
		SpanVec spv_large = SpanVec(10000);
		std::vector<int> range;
		for (int i = 0; i < 10000; ++i) {
			range.push_back(i);
		}
		spv_large.addRange(range.begin(), range.end());

		std::cout << "Shortest Span: " << spv_large.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << spv_large.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	// Test with 10,000 numbers in SpanMulti
	std::cout << std::endl << "Test with 10,000 numbers in SpanMulti" << std::endl;
	try {
		SpanMulti spm_large = SpanMulti(10000);
		std::vector<int> range;
		for (int i = 0; i < 10000; ++i) {
			range.push_back(i % 9999); // Allow duplicates
		}
		spm_large.addRange(range.begin(), range.end());

		std::cout << "Shortest Span: " << spm_large.shortestSpan() << std::endl;
		std::cout << "Longest Span: " << spm_large.longestSpan() << std::endl;
	} catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	return 0;
}
