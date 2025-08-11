#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <deque>
#include <exception>

class NotFoundException : public std::exception
{
	public:
		virtual const char* what() const throw() {
			return "Value not found in the container.";
		}
};

template <typename T>
typename T::const_iterator easyfind(const T& container, int value)
{
	typename T::const_iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
	{
		throw NotFoundException();
	}
	return it;
}

#endif

