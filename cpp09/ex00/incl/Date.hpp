#ifndef DATE_HPP
# define DATE_HPP

# ifndef DEBUG
#  define DEBUG 0
# endif

#include <iostream>
#include <exception>

class Date 
{
	private:
		const int _year;
		const int _month;
		const int _day;
	public:
		Date(int year, int month, int day);
		~Date();
		int getYear() const;
		int getMonth() const;
		int getDay() const;
		bool operator==(const Date &other) const;
		bool operator<(const Date &other) const;
		bool operator>(const Date &other) const;
		bool operator<=(const Date &other) const;
		bool operator>=(const Date &other) const;
		bool operator!=(const Date &other) const;
};

std::ostream& operator<<(std::ostream& os, const Date& date);

#endif
