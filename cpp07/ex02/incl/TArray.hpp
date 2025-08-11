#ifndef TARRAY_HPP
# define TARRAY_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <stdexcept>
#include <iostream>

template <typename T>
class TArray
{
	private:
		T* _data;
		unsigned int _size;
	public:
		TArray() : _data(NULL), _size(0) {}
		TArray(unsigned int n) : _data(new T[n]()), _size(n) {}
		TArray(TArray const &other) : _data(new T[other.size()]), _size(other.size()) {
			for (unsigned int i = 0; i < _size; ++i) {
				_data[i] = other._data[i];
			}
		}
		~TArray(){
			delete[] _data;
		}
		
		TArray &operator=(TArray const &other) {
			if (this == &other) return *this;

			delete [] _data;
			_size = other.size();
			_data = new T[_size];
			for (unsigned int i = 0; i < _size; ++i) {
				_data[i] = other._data[i];
			}
			return *this;
		}

		// Subscript operator for access
		T &operator[](unsigned int index) {
			if (index >= _size) throw std::out_of_range("Index out of bounds");
			return _data[index];
		}

		// Subscript operator for const access
		const T &operator[](unsigned int index) const {
			if (index >= _size) throw std::out_of_range("Index out of bounds");
			return _data[index];
		}

		unsigned int size() const {
			return _size;
		}
};

template <typename T>
std::ostream &operator<<(std::ostream &out, TArray<T> const &arr) 
{
	if (arr.size() == 0)
		return out;
	for (unsigned int i = 0; i < arr.size(); i++)
	{ 
		out << arr[i];
		if (i < arr.size() - 1) 
			out << " ";
	}
	return (out);
}

#endif
