#ifndef TEMPLATES_HPP
# define TEMPLATES_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

# include <iostream>
# include <cstring>

// Non-modifying iter (for const arrays or functions)
template <typename T>
void iter(T const *array, size_t len, void(*func)(const T &))
{
	for(size_t i = 0; i < len; i++)
	{
		func(array[i]);
	}
}

// Modifying iter (for non-const arrays)
template <typename T>
void iter(T* array, size_t length, void (*func)(T&))
{
	for (size_t i = 0; i < length; ++i)
	{
		func(array[i]);
	}
}

template <typename T>
void increment(T &x)
{
	x++;
}

void increment(std::string &str)
{
	for (size_t i = 0; i < str.length(); ++i)
	{
		str[i]++;
	}
}

template <typename T>
void print(const T &x)
{
	std::cout << x << " ";
}

#endif

