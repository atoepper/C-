#include "../incl/PmergeMe.hpp"

int main (int argc, char **argv)
{
	if (argc <= 1)
	{
		std::cerr << "Please enter numbers to sort" << std::endl;
		return EXIT_FAILURE;
	}
	try {
		PmergeMe fordJohnson(argv);
		std:: cout << "Before:\t" << fordJohnson.getUnsorted() << std::endl;
		fordJohnson.sortVec();
		fordJohnson.sortDeq();
		std::cout << "After:\t" << fordJohnson.getVec() << std::endl;
		std::cout << "Time to process a range of " << fordJohnson.getUnsorted().size() << " elements with std::vector : " << fordJohnson.getTimeToSortVec() << " us" << std::endl;
		std::cout << "Time to process a range of " << fordJohnson.getUnsorted().size() << " elements with std::deque : " << fordJohnson.getTimeToSortDeq() << " us" << std::endl;
	} catch (const std::exception &e) {
		std::cerr << "Error: " << e.what() << std::endl;
		return EXIT_FAILURE;
	}
	return EXIT_SUCCESS;
}