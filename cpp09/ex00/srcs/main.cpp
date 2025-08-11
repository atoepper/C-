#include "../incl/btc.hpp"

static int extractData(std::string &line, int &year, int &month, int &day, double &value, std::string delimiter)
{
	char *endptr;
	errno = 0;
	size_t pos = 0, end = 0;

	try
	{
		end = line.find('-', pos);
		if (end == std::string::npos || end - pos != 4) return -1;
		year = std::strtol(line.substr(pos, end - pos).c_str(), &endptr, 10);
		if (*endptr != '\0' || errno) 
			return -1;
		pos = end + 1;

		end = line.find('-', pos);
		if (end == std::string::npos || end - pos != 2) return -1;
		month = std::strtol(line.substr(pos, end - pos).c_str(), &endptr, 10);
		if (*endptr != '\0' || errno) return -1;
		pos = end + 1;

		end = line.find(delimiter, pos);
		if (end == std::string::npos || end - pos != 2) return -1;
		day = std::strtol(line.substr(pos, end - pos).c_str(), &endptr, 10);
		if (*endptr != '\0' || errno) return -1;
		pos = end + delimiter.size();

		value = std::strtod(line.substr(pos).c_str(), &endptr);
		if (*endptr != '\0' || errno) return -1;
	}
	catch (const std::exception &e)
	{
		if (DEBUG)
			std::cerr << "extractData error: " << e.what() << std::endl;
		return -1;
	}
	return 0;
}

static void fileToMap(std::map<Date, double> &priceHistory, std::ifstream &dataFile)
{
	std::string line;
	int year, month, day;
	double price;

	getline(dataFile, line);
	while (getline(dataFile, line))
	{
		if (line.empty()) continue;

		if (extractData(line, year, month, day, price, ",") != 0)
		{
			if (DEBUG)
				std::cerr << "Warning: Skipping bad line -> " << line << std::endl;
			continue;
		}

		try {
			Date currDate(year, month, day);
			priceHistory.insert(std::make_pair(currDate, price));
		} catch (const std::exception &e) {
			if (DEBUG)
				std::cerr << "Invalid date in line: " << line << " (" << e.what() << ")" << std::endl;
		}
	}
}

static bool findClosestDate(const std::map<Date, double> &priceHistory, const Date &query, double &priceOut)
{
	std::map<Date, double>::const_iterator it = priceHistory.lower_bound(query);

	if (it != priceHistory.end() && !(query < it->first)) {
		priceOut = it->second;
		return true;
	}
	if (it != priceHistory.begin()) {
		--it;
		priceOut = it->second;
		return true;
	}
	return false;
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cerr << "Error: choose input file" << std::endl;
		return 1;
	}

	std::ifstream inputFile(argv[1]), dataFile("data/data.csv");
	if (!dataFile.is_open())
	{
		std::cerr << "Error: Failed to open database." << std::endl;
		return 1;
	}
	if (!inputFile.is_open())
	{
		std::cerr << "Error: could not open input file." << std::endl;
		return 1;
	}

	std::map<Date, double> priceHistory;
	fileToMap(priceHistory, dataFile);

	std::string line;
	double amount, price, sum;
	int year, month, day;

	getline(inputFile, line);

	while (getline(inputFile, line))
	{
		if (line.empty()) continue;

		if (extractData(line, year, month, day, amount, " | ") != 0)
		{
			std::cout << "Error: bad input => " << line << std::endl;
			continue;
		}

		try {
			Date currDate(year, month, day);

			if (amount < 0)
				std::cout << "Error: not a positive number." << std::endl;
			else if (amount > 1000)
				std::cout << "Error: too large a number." << std::endl;
			else if (!findClosestDate(priceHistory, currDate, price))
				std::cout << "Error: no price data available before " << currDate << std::endl;
			else
			{
				sum = amount * price;
				std::cout << currDate << " => " << std::fixed << std::setprecision(2) << amount << " = ";
				std::cout << std::fixed << std::setprecision(2) << sum << std::endl;
			}
		}
		catch (const std::exception &e) {
			std::cout << "Error: bad input => " << line << std::endl;
		}
	}
	return 0;
}
