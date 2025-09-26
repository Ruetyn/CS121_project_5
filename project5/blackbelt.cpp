#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

int main() {
	std::ifstream file("adventure.csv");
	if (!file.is_open()) {
		std::cerr << "Error: could not open data.csv" << std::endl;
		return 1;
	} // end if
	std::string firstLine;
    	int targetLine = 1;
	std::string line;
    	int lineNumber = 0;
	std::string choice;
    	if (std::getline(file, firstLine)) {
		std::stringstream ss(firstLine);
		std::string situation;
		std::string optionOne;
		std::string optionTwo;
		std::string optionThree;

		std::getline(ss, situation, '|');
        	std::getline(ss, optionOne, '|');
		std::getline(ss, optionTwo, '|');
		std::getline(ss, optionThree);

		std::cout << situation << std::endl;
		std::cout << "A: " << optionOne << " B: " << optionTwo << " C: " << optionThree << std::endl;
		std::cout << "Choose what you want to do: ";
		std::cin >> choice;
		lineNumber++;
	} // end if
	
    	if (choice == "A") {
        	targetLine += 1;
	} else if (choice == "B") {
        	targetLine += 2;
	} else {
        	targetLine += 3;
	} // end if
			
    	while (std::getline(file, line)) {
        	lineNumber++;
        	if (lineNumber == targetLine) {
			std::cout << line;
		} // end if	
	} // end while
	file.close();
    	return 0;
} // end main
