#include "../incl/templates.hpp"

int main()
{
	std::cout << "\n********Test with array of ints***********" << std::endl;
	int arr[] = {1, 2, 3, 4, 5};
	int length = sizeof(arr) / sizeof(arr[0]);

	std::cout << "Original array: ";
	for (int i = 0; i < length; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	// Call iter to increment each element
	iter(arr, length, increment<int>);  // Using increment function for int type	
	std::cout << "Array after increment: ";
	for (int i = 0; i < length; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;

	// Call iter to print each element (no change to array)
	std::cout << "Array printed using iter: ";
	iter(arr, length, print<int>);  // Using print function for int type
	std::cout << std::endl;	

	std::cout << "\n********Test with array of chars**********" << std::endl;
	char chararr[] = {'a', 'B', '?', ' ', 'x'};
	int length2 = sizeof(chararr) / sizeof(chararr[0]);

	std::cout << "Original array: ";
	for (int i = 0; i < length2; i++)
	{
		std::cout << chararr[i] << " ";
	}
	std::cout << std::endl;

	// Call iter to increment each element
	iter(chararr, length2, increment<char>);  // Using increment function for int type	
	std::cout << "Array after increment: ";
	for (int i = 0; i < length2; i++)
	{
		std::cout << chararr[i] << " ";
	}
	std::cout << std::endl;

	// Call iter to print each element (no change to array)
	std::cout << "Array printed using iter: ";
	iter(chararr, length2, print<char>);  // Using print function for int type
	std::cout << std::endl;	

	std::cout << "\n********Test with array of strings*********" << std::endl;
	std::string strarr[] = {"first", "second", "third", "fourth", "fifth"};
	int length3 = sizeof(strarr) / sizeof(strarr[0]);

	std::cout << "Original array: ";
	iter(strarr, length3, print<std::string>);  // Use print with std::string
	std::cout << std::endl;

	// Increment each character in the strings
	iter(strarr, length3, increment);  // Use increment with std::string
	std::cout << "Array after increment: ";
	iter(strarr, length3, print<std::string>);
	std::cout << std::endl;
	// Call iter to print each element (no change to array)
	std::cout << "Array printed using iter: ";
	iter(strarr, length3, print<std::string>);  // Using print function for int type
	std::cout << std::endl << std::endl;	
	return 0;
}
