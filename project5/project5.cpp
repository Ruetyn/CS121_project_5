#include <iostream>
#include <fstream>
#include <sstream>

int main() {
	std::ifstream file("data.csv");
        	if (!file.is_open()) {
			std::cerr << "Error: could not open data.csv" << std::endl;
			return 1;
		} // end if
	std::string line;
    	while (getline(file, line)) {
		std::stringstream ss(line);
		std::string num1_str;
		std::string num2_str;
		std::string word;

		std::getline(ss, num1_str, ',');
        	std::getline(ss, num2_str, ',');
		std::getline(ss, word, ',');
        	
		int num1 = std::stoi(num1_str);
        	int num2 = std::stoi(num2_str);
        	int total = num1 + num2;

        	for (int i = 0; i < total; i++) {
			std::cout << word << " ";
		} // end for
		std::cout << std::endl;
	} // end while

    	file.close();
    	return 0;
}
