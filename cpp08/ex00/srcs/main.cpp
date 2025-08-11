#include "easyfind.hpp"
#include <iostream>
#include <cstring>

int main() 
{
	try
	{
		std::vector<int> vec;
		vec.push_back(1);
		vec.push_back(2);
		vec.push_back(3);
		vec.push_back(4);
		vec.push_back(5);

		std::list<int> lst;
		lst.push_back(10);
		lst.push_back(20);
		lst.push_back(30);
		lst.push_back(40);

		std::deque<int> deq;
		deq.push_back(100);
		deq.push_back(200);
		deq.push_back(300);

		// Test with vector
		std::vector<int>::const_iterator itVec = easyfind(vec, 3);
		std::cout << "Found in vector: " << *itVec << '\n';

		// Test with list
		std::list<int>::const_iterator itList = easyfind(lst, 20);
		std::cout << "Found in list: " << *itList << '\n';

		// Test with deque
		std::deque<int>::const_iterator itDeque = easyfind(deq, 300);
		std::cout << "Found in deque: " << *itDeque << '\n';

		// Test with a non-existent value
		easyfind(vec, 42);
	} 
	catch (const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	return 0;
}
