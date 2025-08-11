#pragma once

#include <string>
#include <iostream>

template <typename T>
void iter(T *array, size_t len, void(*func)(T &element))
{
	for(size_t i = 0; i < len; i++)
	{
		func(array[i]);
	}
}

template <typename T>
void iter(T const *array, size_t len, void(*func)(const T &))
{
	for(size_t i = 0; i < len; i++)
	{
		func(array[i]);
	}
}

template <typename T>
void increment(T &element)
{
	element++;
}