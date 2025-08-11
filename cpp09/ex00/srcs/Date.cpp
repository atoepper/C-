#include "../incl/Date.hpp"

Date::Date(int year, int month, int day) : _year(year), _month(month), _day(day)
{
	if (year < 2009 || year > 2025)
		throw std::out_of_range("Year out of range");
	if (month < 1 || month > 12)
		throw std::out_of_range("Month out of range");
	if (day < 1)
		throw std::out_of_range("Day out of range");
	if ((month == 1 || month == 3 || month == 5 || month == 7 || month == 8 
		|| month == 10 || month == 12) && (day > 31))
		throw std::out_of_range("Day out of range");
	if ((month == 4 || month == 6 || month == 9 || month == 11) && (day > 30))
		throw std::out_of_range("Day out of range");
	if ((month == 2 && ((year % 4 == 0 && day > 29) || (year % 4 > 0 && day > 28))))
		throw std::out_of_range("Day out of range");
}

Date::~Date() {}

int Date::getYear() const
{
	return _year;
}

int Date::getMonth() const
{
	return _month;
}

int Date::getDay() const
{
	return _day;
}

bool Date::operator==(const Date &other) const
{
	return (_year == other.getYear() &&
			_month == other.getMonth() &&
			_day == other.getDay());
}

bool Date::operator<(const Date &other) const
{
	if (_year != other.getYear())
		return _year < other.getYear();
	if (_month != other.getMonth())
		return _month < other.getMonth();
	return _day < other.getDay();
}

bool Date::operator>(const Date &other) const
{
	if (_year != other.getYear())
		return _year > other.getYear();
	if (_month != other.getMonth())
		return _month > other.getMonth();
	return _day > other.getDay();
}

bool Date::operator<=(const Date &other) const
{
	return (*this == other || *this < other);
}

bool Date::operator>=(const Date &other) const
{
	return (*this == other || *this > other);
}

bool Date::operator!=(const Date &other) const
{
	return (!(*this == other));
}

std::ostream& operator<<(std::ostream& os, const Date& date)
{
	os << date.getYear() << "-";
	if (date.getMonth() < 10)
		os << "0";
	os << date.getMonth() << "-";
	if (date.getDay() < 10)
		os << "0";
	os << date.getDay();
	return os;
}