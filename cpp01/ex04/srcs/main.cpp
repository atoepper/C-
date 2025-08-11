#include "Sed.hpp"

int checkArgs(int argc, char **argv) {
	if (argc != 4) {
		std::cerr << "Usage: <filename> <destination> <source>" << std::endl;
		return -1;
	}
	std::ifstream file(argv[1]);
	if (!file) {
		std::cerr << "Error: File '" << argv[1] << "' does not exist or cannot be accessed." << std::endl;
		return -1;
	}
	if (argv[2][0] == '\0'){
		std::cerr << "<str1> must not be empty" << std::endl;
		return -1;
	}

	return 0;
}

int	main(int argc, char **argv)
{
	if (checkArgs (argc, argv))
		return (1);

	const std::string	filename = argv[1];
	const std::string	target = argv[2];
	const std::string	replacement = argv[3];
	std::ifstream 		fileIn;
	std::ofstream		fileOut;
	std::string			buffer;
	size_t				pos;

	// open infile, pipe file to buffer
	fileIn.open((filename).c_str());
	if (fileIn.fail())
		std::cerr << "Failed to open infile" <<std::endl;
	if (fileIn.is_open())
	{
		getline(fileIn, buffer, '\0');
    	fileIn.close();
	}
	// open outfile, find targets, pipe buffer to file until pos, insert replacement and skip target
	
	fileOut.open((filename + ".replace").c_str());
	if (fileOut.fail())
		std::cerr << "Failed to create outfile" <<std::endl;
	pos = buffer.find(target);
	while(pos <= buffer.length())
	{
		buffer.erase(pos, target.length());
		buffer.insert(pos, replacement);
		pos += replacement.length();
		pos = buffer.find(target, pos);
	}
	fileOut << buffer;
	return (0);
}
