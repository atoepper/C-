#include "../incl/TArray.hpp"
#include <iostream>
#include <cstring>
#include <sstream>

void exampleWithInts()
{
	std::cout << "*******Example with integers*********" << std::endl;
	try {
		// Default constructor
		TArray<int> arr1;
		std::cout << "arr1 size: " << arr1.size() << std::endl;

		// Constructor with size
		TArray<int> arr2(5);
		std::cout << "arr2 size: " << arr2.size() << std::endl;

		// Modify elements in arr2
		for (unsigned int i = 0; i < arr2.size(); ++i) {
			arr2[i] = i * 10;
		}
		std::cout << "arr2 contents: ";
		std::cout << arr2 << std::endl;

		// Copy constructor
		TArray<int> arr3(arr2);
		std::cout << "arr3 (copied from arr2) contents: ";
		std::cout << arr3 << std::endl;

		// Assignment operator
		TArray<int> arr4 = arr2;
		std::cout << "arr4 (assigned from arr2) contents: ";
		std::cout << arr4 << std::endl;

		// Modify arr4 and ensure arr2 remains unchanged
		arr4[0] = 999;
		std::cout << "Modified arr4: ";
		std::cout << arr4 << std::endl;

		std::cout << "arr2 after modifying arr4: ";
		std::cout << arr2 << std::endl;

		// Test out-of-bounds access
		std::cout << "Accessing out-of-bounds index: " << std::endl;
		std::cout << arr2[10] << std::endl;

	} catch (const std::exception& e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}
}

void exampleWithStrings()
{
	std::cout << "\n*******Example with strings*********" << std::endl;
	try {
		// Default constructor
		TArray<std::string> arr1;
		std::cout << "arr1 size: " << arr1.size() << std::endl;

		// Constructor with size
		TArray<std::string> arr2(5);
		std::cout << "arr2 size: " << arr2.size() << std::endl;

		// Modify elements in arr2
		std::stringstream ss;
		for (unsigned int i = 0; i < arr2.size(); ++i) {
			ss << "String" << i;
			arr2[i] = ss.str();
			ss.str("");
		}
		std::cout << "arr2 contents: ";
		std::cout << arr2 << std::endl;

		// Copy constructor
		TArray<std::string> arr3(arr2);
		std::cout << "arr3 (copied from arr2) contents: ";
		std::cout << arr3 << std::endl;

		// Assignment operator
		TArray<std::string> arr4 = arr2;
		std::cout << "arr4 (assigned from arr2) contents: ";
		std::cout << arr4 << std::endl;

		// Modify arr4 and ensure arr2 remains unchanged
		arr4[0] = "\'modified string\'";
		std::cout << "Modified arr4: ";
		std::cout << arr4 << std::endl;

		std::cout << "arr2 after modifying arr4: ";
		std::cout << arr2 << std::endl;

		// Test out-of-bounds access
		std::cout << "Accessing out-of-bounds index: " << std::endl;
		std::cout << arr2[10] << std::endl;

	} catch (const std::exception& e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}
}

int main() 
{
	exampleWithInts();
	exampleWithStrings();
	return 0;
}
